/*
 * XREFs of ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x1803D6CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1803D87AC (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedFolder::UnWrapIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IShellFolder **a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMID_CHILD **a6,
        int *a7)
{
  const struct _ITEMID_CHILD *v9; // rax
  int v11; // ebx
  signed int v12; // edi
  signed __int64 v13; // r14
  struct _ITEMID_CHILD **v14; // r15
  struct CMergedFldrNamespace *v15; // r13
  struct _ITEMID_CHILD *v16; // rcx
  int v17; // r14d
  __int64 v18; // rbp
  LPVOID *v19; // rdi
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  struct CMergedFldrNamespace *v21; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 v22; // [rsp+50h] [rbp-48h]
  CMergedFolder *v23; // [rsp+A0h] [rbp+8h]

  v23 = this;
  v9 = a2;
  if ( a3 <= 0 )
    return 2147942487LL;
  v11 = 0;
  v12 = 0;
  v13 = (char *)a4 - (char *)a6;
  v14 = a6;
  v22 = (char *)a4 - (char *)a6;
  while ( v12 < a3 )
  {
    if ( (int)CMergedFolder::_GetSubPidl(
                (CMergedFolder *)((char *)this - 16),
                v9,
                v12,
                0LL,
                0LL,
                (struct _ITEMID_CHILD **)&pv,
                &v21) >= 0 )
    {
      v15 = v21;
      if ( a4 )
      {
        v16 = *(struct _ITEMID_CHILD **)v21;
        *(struct _ITEMID_CHILD **)((char *)v14 + v13) = *(struct _ITEMID_CHILD **)v21;
        if ( v16 )
          (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v16 + 8LL))(v16);
      }
      if ( a5 )
        v11 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v15 + 3), &a5[v12]);
      if ( a6 )
      {
        *v14 = 0LL;
        if ( v11 >= 0 )
          v11 = SHILCloneFirst((const ITEMIDLIST *)pv, &a6[v12]);
      }
      CoTaskMemFree(pv);
      v13 = v22;
      ++v12;
      v9 = a2;
      ++v14;
      this = v23;
      if ( v11 >= 0 )
        continue;
    }
    if ( v11 < 0 )
    {
      v17 = 0;
      v18 = v12;
      if ( v12 > 0 )
      {
        v19 = (LPVOID *)a6;
        do
        {
          if ( a4 )
            SafeRelease<IShellFolder>((__int64 *)&a4[v17]);
          if ( a5 )
            CoTaskMemFree(*(LPVOID *)((char *)v19 + (char *)a5 - (char *)a6));
          if ( a6 )
            CoTaskMemFree(*v19);
          ++v17;
          ++v19;
          --v18;
        }
        while ( v18 );
      }
      return (unsigned int)v11;
    }
    break;
  }
  if ( a7 )
    *a7 = v12;
  return v12 != a3;
}
