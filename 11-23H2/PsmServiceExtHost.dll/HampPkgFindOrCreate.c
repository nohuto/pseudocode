/*
 * XREFs of ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampClientPkgCreate@@YAJPEAU_HAM_PACKAGE_INFO@@PEAU_HAM_CLIENT_CONTEXT@@PEA_K@Z
 * Callees:
 *     ?HampPkgCompareByIdentity@@YAJPEAX0@Z
 *     ?HampPkgInitialize@@YAXPEAU_HAM_USER@@PEAU_HAM_PACKAGE_INFO@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 */

__int64 __fastcall HampPkgFindOrCreate(_RTL_SRWLOCK *a1, struct _HAM_PACKAGE_INFO *a2, struct _HAM_PACKAGE **a3)
{
  _RTL_BALANCED_NODE *v5; // rbp
  int v6; // ebx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  int v9; // esi
  struct _HAM_PACKAGE *Heap; // rax
  _RTL_BALANCED_NODE *v11; // rbx
  int v13; // eax
  unsigned __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-38h]
  struct _HAM_USER *v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  v16 = 0LL;
  v6 = HampUserFindOrCreate(a1, (struct _HAM_PACKAGE_INFO *)((char *)a2 + 132), *((_DWORD *)a2 + 50), &v16);
  if ( v6 < 0 )
  {
    goto LABEL_9;
  }
  v7 = (unsigned __int64)v16 + 40;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)v16 + 7);
  v8 = *(_QWORD *)v7;
  v9 = *(_BYTE *)(v7 + 8) & 1;
  if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
  {
    if ( !v8 )
    {
      goto LABEL_4;
    }
    v8 ^= v7;
  }
  if ( !v8 )
  {
    goto LABEL_4;
  }
  do
  {
    v13 = HampPkgCompareByIdentity((const wchar_t *)a2, (const wchar_t *)v8);
    if ( v13 < 0 )
    {
      v14 = *(_QWORD *)v8;
      if ( v9 && v14 )
      {
        goto LABEL_29;
      }
      goto LABEL_18;
    }
    if ( v13 <= 0 )
    {
      break;
    }
    v14 = *(_QWORD *)(v8 + 8);
    if ( v9 && v14 )
    {
LABEL_29:
      v8 ^= v14;
      continue;
    }
LABEL_18:
    v8 = v14;
  }
  while ( v8 );
  if ( v8 && *(_QWORD *)(v8 + 24) )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v7 + 16));
    *a3 = (struct _HAM_PACKAGE *)v8;
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
LABEL_4:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v7 + 16));
  Heap = (struct _HAM_PACKAGE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x160uLL);
  v11 = (_RTL_BALANCED_NODE *)Heap;
  if ( Heap )
  {
    HampPkgInitialize(v16, a2, Heap);
    v5 = v11;
    CemRcTableFindOrInsertEx(
      (PRTL_RB_TREE)v7,
      (__int64)&v11[4],
      (__int64 (__fastcall *)(__int64, unsigned __int64))HampPkgCompareByIdentity,
      v11,
      v15,
      (_RTL_BALANCED_NODE **)&v17);
    if ( v17 && v11 == (_RTL_BALANCED_NODE *)v17 )
    {
      *a3 = (struct _HAM_PACKAGE *)v11;
      v5 = 0LL;
    }
    else
    {
      *a3 = (struct _HAM_PACKAGE *)v17;
    }
    goto LABEL_8;
  }
  v6 = -1073741801;
LABEL_9:
  if ( v16 )
  {
    CemRcObjectDereference(v16);
  }
  if ( v5 )
  {
    CemRcObjectDereference(v5);
  }
  return (unsigned int)v6;
}
