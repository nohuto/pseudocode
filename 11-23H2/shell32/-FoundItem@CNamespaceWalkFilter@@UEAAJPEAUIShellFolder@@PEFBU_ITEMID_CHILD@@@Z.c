/*
 * XREFs of ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E1820
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801A1478 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x1801E1F4C (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CNamespaceWalkFilter::FoundItem(HDPA **this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  int appended; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+20h] BYREF

  appended = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( appended >= 0 )
  {
    if ( CFileSource::s_IsItemValidWallpaper((struct IShellItem *)punk) )
    {
      appended = SHGetIDListFromObject(punk, &ppidl);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     this[2],
                     ppidl);
        if ( appended < 0 )
          CoTaskMemFree(ppidl);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)appended;
}
