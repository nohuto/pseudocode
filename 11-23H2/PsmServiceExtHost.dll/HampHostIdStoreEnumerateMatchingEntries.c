/*
 * XREFs of ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 * Callers:
 *     ?HampHostIdStoreInvalidateForApplication@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostIdStoreInvalidateForPackage@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampHostIdStoreInvalidateForSession@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_SESSION@@@Z
 *     ?HampHostIdStoreInvalidateForUserSession@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_USER@@@Z
 *     ?HampHostIdStoreRetrieveDynamicId@@YAJPEAU_HAM_HOSTID_STORE@@PEAT_RM_SID@@K_KPEAU_GUID@@@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CemRcObjectDereference
 *     CemRcTableFind
 */

void __fastcall HampHostIdStoreEnumerateMatchingEntries(
        struct _HAM_HOSTID_STORE *a1,
        unsigned int *a2,
        union _RM_SID *a3,
        struct _RM_PSM_KEY *a4,
        unsigned int (*a5)(struct _HAM_HOSTID_ENTRY *, void *),
        void *a6)
{
  _QWORD *v6; // rbx
  _RTL_SRWLOCK *v7; // r14
  _QWORD *v9; // rsi
  _QWORD *v10; // rbp
  struct _HAM_RC_TREE_NODE *v11; // rdi
  int v14; // edx
  struct _HAM_RC_TREE_NODE *i; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  v6 = 0LL;
  v7 = (_RTL_SRWLOCK *)((char *)a1 + 16);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v14 = 4;
  if ( a2 )
  {
    v16 = CemRcTableFind(
            (__int64)a1 + 56,
            *a2,
            (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareSessionByKey);
    v9 = (_QWORD *)v16;
    if ( !v16 )
    {
      return;
    }
    v7 = (_RTL_SRWLOCK *)v16;
    v14 = 3;
  }
  if ( a3 )
  {
    v17 = CemRcTableFind(
            (__int64)(v9 + 5),
            (__int64)a3,
            (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareUserByKey);
    v6 = (_QWORD *)v17;
    if ( !v17 )
    {
      goto LABEL_10;
    }
    v7 = (_RTL_SRWLOCK *)v17;
    v14 = 2;
  }
  if ( !a4 )
  {
LABEL_4:
    for ( i = HamRcNodeGetFirst(v7, v14); ; i = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)v7, v11) )
    {
      v11 = i;
      if ( !i || !((unsigned int (__fastcall *)(struct _HAM_RC_TREE_NODE *, void *))a5)(i, a6) )
      {
        break;
      }
    }
    if ( v10 )
    {
      CemRcObjectDereference(v10);
    }
    goto LABEL_10;
  }
  v18 = CemRcTableFind(
          (__int64)(v6 + 5),
          (__int64)a4,
          (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareApplicationByKey);
  v10 = (_QWORD *)v18;
  if ( v18 )
  {
    v7 = (_RTL_SRWLOCK *)v18;
    v14 = 1;
    goto LABEL_4;
  }
LABEL_10:
  if ( v9 )
  {
    CemRcObjectDereference(v9);
  }
  if ( v6 )
  {
    CemRcObjectDereference(v6);
  }
  if ( v11 )
  {
    CemRcObjectDereference(v11);
  }
}
