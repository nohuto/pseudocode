/*
 * XREFs of ?HampClientPkgCreate@@YAJPEAU_HAM_PACKAGE_INFO@@PEAU_HAM_CLIENT_CONTEXT@@PEA_K@Z
 * Callers:
 *     ?HamSrvOpenPackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAEKPEA_K@Z
 * Callees:
 *     ?HampClientPkgInitialize@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 */

__int64 __fastcall HampClientPkgCreate(
        struct _HAM_PACKAGE_INFO *a1,
        struct _HAM_CLIENT_CONTEXT *a2,
        unsigned __int64 *a3)
{
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v5; // rdi
  int v6; // ebx
  struct _HAM_CLIENT_PACKAGE_CONTEXT *Heap; // rax
  int v9; // [rsp+20h] [rbp-28h]
  struct _HAM_PACKAGE *v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v10 = 0LL;
  v6 = HampPkgFindOrCreate(
         (_RTL_SRWLOCK *)((*((_QWORD *)a2 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *((unsigned __int8 *)a2 + 164) - 16),
         a1,
         &v10);
  if ( v6 >= 0 )
  {
    Heap = (struct _HAM_CLIENT_PACKAGE_CONTEXT *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x48uLL);
    v5 = Heap;
    if ( Heap )
    {
      HampClientPkgInitialize(a2, v10, Heap);
      if ( _InterlockedIncrement64((volatile signed __int64 *)v5 + 3) <= 1 )
      {
        __fastfail(0xEu);
      }
      CemRcTableFindOrInsertEx(
        (PRTL_RB_TREE)((char *)a2 + 72),
        (__int64)v5 + 48,
        (__int64 (__fastcall *)(__int64, unsigned __int64))HampClientPkgCompareByHandle,
        (_RTL_BALANCED_NODE *)v5,
        v9,
        (_RTL_BALANCED_NODE **)&v11);
      v6 = 0;
      *a3 = *((_QWORD *)v5 + 6);
    }
    else
    {
      v6 = -1073741801;
    }
  }
  if ( v10 )
  {
    CemRcObjectDereference(v10);
  }
  if ( v5 )
  {
    CemRcObjectDereference(v5);
  }
  return (unsigned int)v6;
}
