/*
 * XREFs of ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18034581C
 * Callers:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18034751C (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FEF0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180343568 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?ItemIsUrl@@YAHPEAUIShellItem@@@Z @ 0x180343638 (-ItemIsUrl@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x180347788 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_DoesMatchFilter(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  BOOL v6; // ebx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
    return v6;
  v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v7 & 2) != 0 )
  {
    if ( (int)GetItemNamespaceCLSID(ppvItem, &rguid1) >= 0 )
      v6 = IsEqualGUID(&rguid1, &CLSID_NetworkServer) != 0;
    goto LABEL_26;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    if ( (int)SHGetTargetItem(ppvItem, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v12) < 0 )
      goto LABEL_37;
    if ( (int)GetItemNamespaceCLSID(v12, &rguid1) >= 0
      && (IsEqualGUID(&rguid1, &CLSID_NetworkShare) || IsEqualGUID(&rguid1, &CLSID_ShellFSFolder)) )
    {
      v6 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    if ( !v6 )
    {
LABEL_37:
      if ( (int)GetItemNamespaceCLSID(ppvItem, &rguid1) >= 0 && IsEqualGUID(&rguid1, &CLSID_NetworkServer) )
        v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
               ppvItem,
               0x10000000LL,
               &v13) == 0;
    }
    goto LABEL_26;
  }
  if ( (v7 & 0x4000) == 0 )
  {
    if ( (v7 & 0x10000) != 0
      || !(unsigned int)IsFileJunctionOrFolderShortcutItem(ppvItem)
      || !a5 && (unsigned int)_TreatAsFolder(ppvItem) )
    {
      if ( *(char *)(*((_QWORD *)this + 10) + 40LL) >= 0 )
      {
LABEL_23:
        if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
               ppvItem,
               0x20000000LL,
               &v13) >= 0
          && !v13 )
        {
          v6 = 1;
        }
        goto LABEL_26;
      }
    }
    else
    {
      v6 = 1;
    }
    if ( !(unsigned int)ItemIsUrl(ppvItem) )
      goto LABEL_23;
  }
LABEL_26:
  v8 = *((_QWORD *)this + 10);
  if ( (*(_BYTE *)(v8 + 40) & 9) != 0 )
  {
    if ( !a5 || (v9 = (*(_DWORD *)(v8 + 40) & 1u) << 30, (*(_BYTE *)(v8 + 40) & 8) != 0) )
      v9 = 1342177280LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(ppvItem, v9, &v13) >= 0
      && !v13 )
    {
      v6 = 1;
    }
  }
  ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  return v6;
}
