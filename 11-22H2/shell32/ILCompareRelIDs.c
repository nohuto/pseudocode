/*
 * XREFs of ILCompareRelIDs @ 0x1801DB712
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E8F48 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803ED2A0 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180431C70 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180454BE0 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18064AD50 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18065E910 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ILCompareRelIDs(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // rsi
  const struct _ITEMIDLIST_RELATIVE *v7; // rdi
  int v8; // ebx
  const ITEMIDLIST *v9; // r10
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  v5 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *a2);
  v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *a3);
  if ( (unsigned int)ILIsEmpty(v5) )
  {
    return (unsigned __int16)-((unsigned int)ILIsEmpty(v7) == 0);
  }
  else if ( (unsigned int)ILIsEmpty(v7) )
  {
    return 1;
  }
  else
  {
    v8 = SHILCloneFirst(v9, (struct _ITEMID_CHILD **)&pv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
             a1,
             pv,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v12);
      if ( v8 >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD *))v12)(
               v12,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               v11) < 0 )
          a4 = 0LL;
        else
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v12 + 56LL))(
               v12,
               a4 & 0xFFFFFFFFFFFF0000uLL,
               v5,
               v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
