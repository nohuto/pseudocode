/*
 * XREFs of ?HampHostIdStoreFindIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callers:
 *     ?HamSrvFindHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callees:
 *     ?HampHostIdStoreAcquireLockShared@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreReleaseLockShared@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     CemRcObjectDereference
 *     CemRcTableFind
 */

__int64 __fastcall HampHostIdStoreFindIdForKey(
        _RTL_SRWLOCK *a1,
        struct _HAM_HOSTID_STORE_KEY *a2,
        unsigned __int64 *a3)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbp
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  HampHostIdStoreAcquireLockShared(a1, (__int64)a2);
  v10 = CemRcTableFind(
          (__int64)&a1[7],
          *((unsigned int *)a2 + 133),
          (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareSessionByKey);
  if ( v10
    && (v6 = (_QWORD *)v10,
        (v12 = CemRcTableFind(
                 v10 + 40,
                 (__int64)a2 + 464,
                 (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareUserByKey)) != 0)
    && (v7 = (_QWORD *)v12,
        (v13 = CemRcTableFind(
                 v12 + 40,
                 (__int64)a2,
                 (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareApplicationByKey)) != 0)
    && (v8 = (_QWORD *)v13,
        (v14 = CemRcTableFind(
                 v13 + 40,
                 (__int64)a2,
                 (__int64 (__fastcall *)(__int64, __int64))HampHostIdStoreCompareLeafByKey)) != 0) )
  {
    v9 = (_QWORD *)v14;
    v15 = 0;
    *a3 = *(_QWORD *)(v14 + 88);
  }
  else
  {
    v15 = -1073741275;
  }
  HampHostIdStoreReleaseLockShared(a1, v11);
  if ( v9 )
  {
    CemRcObjectDereference(v9);
  }
  if ( v8 )
  {
    CemRcObjectDereference(v8);
  }
  if ( v7 )
  {
    CemRcObjectDereference(v7);
  }
  if ( v6 )
  {
    CemRcObjectDereference(v6);
  }
  return v15;
}
