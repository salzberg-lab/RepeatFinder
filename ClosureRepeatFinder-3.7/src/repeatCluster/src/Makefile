#
# $Author: dkosack $ 
# $Header: /usr/local/src/cvsroot/CLOSURE/repeatCluster/src/Makefile,v 1.2 2002/10/04 14:35:41 dkosack Exp $ $Date: 2002/10/04 14:35:41 $ 
#
# $Log: Makefile,v $
# Revision 1.2  2002/10/04 14:35:41  dkosack
# - updated Makefile
# - removed old binaries
#
# Revision 1.1.1.1  2002/10/03 20:06:46  dkosack
# - initial import of Anna Glodek's cluster program
#
# Revision 1.2  1998/07/30 22:50:12  ania
# Rewritten, works fine on Sun.
#
# Revision 1.1  1998/07/30 22:47:57  ania
# Initial revision
#
#
#---------------------------------------------------------------------
#                repeatCluster Makefile 
#
# This makefile can create:
# repeatCluster - program for preparing display coordinates for 
#	          multi-sequence alignments
#
#------------------------------------------------------------------------
SRC_DIR = .
OBJ_DIR = ../obj/$(HOSTTYPE)
BIN_DIR = ../bin/$(HOSTTYPE)

CC = gcc
CFLAGS = -c -I$(OBJ_DIR)  -g
LIBS =  -lm 

BINS = \
       $(BIN_DIR)/repeatCluster
OBJECTS = \
	  $(OBJ_DIR)/cluster.o  \
	  $(OBJ_DIR)/cluster_lists.o  \
	  $(OBJ_DIR)/cluster_inp.o \
	  $(OBJ_DIR)/err.o
SOURCES = \
	$(SRC_DIR)/cluster.c \
	$(SRC_DIR)/cluster_inp.c \
	$(SRC_DIR)/cluster_lists.c \
	$(SRC_DIR)/err.c
INCLUDES = cluster_defs.h \
	  cluster_inp_defs.h \
	  cluster_inp_vars.h \
	  cluster_lists_defs.h \
	  cluster_vars.h

repeatCluster: $(OBJECTS) $(INCLUDES)
	$(CC) $(OBJECTS) $(LIBS) -o $(BIN_DIR)/repeatCluster

$(OBJ_DIR)/cluster.o: $(SRC_DIR)/cluster.c
	$(CC) $(CFLAGS) -c $(SRC_DIR)/cluster.c -o $@

$(OBJ_DIR)/cluster_lists.o: $(SRC_DIR)/cluster_lists.c
	$(CC) $(CFLAGS) -c $(SRC_DIR)/cluster_lists.c -o $@

$(OBJ_DIR)/cluster_inp.o: $(SRC_DIR)/cluster_inp.c
	$(CC) $(CFLAGS) -c $(SRC_DIR)/cluster_inp.c -o $@

$(OBJ_DIR)/err.o: $(SRC_DIR)/err.c
	$(CC) $(CFLAGS) -c $(SRC_DIR)/err.c -o $@

clean:
	rm -f $(OBJECTS)
	rm -f $(BINS)

