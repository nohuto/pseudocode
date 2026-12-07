/*
 * XREFs of ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HamSrvOpenPackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAEKPEA_K@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampPkgFindInUser@@YAPEAU_HAM_PACKAGE@@PEAU_HAM_USER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgInitialize@@YAXPEAU_HAM_USER@@PEAU_HAM_PACKAGE_INFO@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 */

__int64 __fastcall HampPkgFindOrCreate(
        struct _HOST_ACTIVITY_MANAGER *a1,
        struct _HAM_PACKAGE_INFO *a2,
        struct _HAM_PACKAGE **a3)
{
  _RTL_BALANCED_NODE *v5; // rdi
  int v6; // eax
  struct _HAM_USER *v7; // rsi
  unsigned int v8; // ebx
  struct _HAM_PACKAGE *v9; // rax
  struct _HAM_PACKAGE *Heap; // rax
  _RTL_BALANCED_NODE *v11; // rbx
  int v13; // [rsp+20h] [rbp-28h]
  struct _HAM_USER *v14; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v14 = 0LL;
  v6 = HampUserFindOrCreate(a1, (struct _HAM_PACKAGE_INFO *)((char *)a2 + 132), *((_DWORD *)a2 + 50), &v14);
  v7 = v14;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = HampPkgFindInUser((_RTL_SRWLOCK *)v14, (const wchar_t *)a2);
    if ( v9 )
    {
      goto LABEL_12;
    }
    Heap = (struct _HAM_PACKAGE *)HampAllocateHeap(0x160uLL);
    v11 = (_RTL_BALANCED_NODE *)Heap;
    if ( Heap )
    {
      HampPkgInitialize(v7, a2, Heap);
      v5 = v11;
      v14 = 0LL;
      CemRcTableFindOrInsertEx(
        (PRTL_RB_TREE)((char *)v7 + 40),
        (__int64)&v11[4],
        (__int64 (__fastcall *)(__int64, unsigned __int64))HampPkgCompareByIdentity,
        v11,
        v13,
        (_RTL_BALANCED_NODE **)&v14);
      v9 = v14;
      if ( v11 == (_RTL_BALANCED_NODE *)v14 )
      {
        *a3 = (struct _HAM_PACKAGE *)v11;
        v5 = 0LL;
LABEL_6:
        v8 = 0;
        goto LABEL_7;
      }
LABEL_12:
      *a3 = v9;
      goto LABEL_6;
    }
    v8 = -1073741801;
  }
LABEL_7:
  if ( v7 )
  {
    CemRcObjectDereference(v7);
  }
  if ( v5 )
  {
    CemRcObjectDereference(v5);
  }
  return v8;
}
