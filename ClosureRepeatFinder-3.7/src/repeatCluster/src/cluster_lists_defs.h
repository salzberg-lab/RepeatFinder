/*
 * $Header: /usr/local/src/cvsroot/CLOSURE/repeatCluster/src/cluster_lists_defs.h,v 1.1.1.1 2002/10/03 20:06:46 dkosack Exp $ *
 *
 * $Log * $
*/
#define TRUE 1
#define FALSE 0
#define LINELEN 400
#define ACCLEN 50

typedef int bool;

/* List of sequences in one cluster */
typedef struct  HitStruct {
   int               valid;
   char              query[ ACCLEN ];
   char              hit  [ ACCLEN ];
   struct HitStruct  *next;
}  HitStruct;
typedef HitStruct *HITPTR;

extern HITPTR PAIR_LIST_FIRST, PAIR_LIST_LAST;
