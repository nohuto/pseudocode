/*
 * XREFs of GetKnownFolderMatchForSQM @ 0x180596CAC
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801072A8 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180227C78 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180227E94 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180596818 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x1805968B4 (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180596988 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x180596A20 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall GetKnownFolderMatchForSQM(IUnknown *a1, IUnknown *punk)
{
  unsigned int KnownFolderMatchForSQMFromItem; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  KnownFolderMatchForSQMFromItem = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
    goto LABEL_7;
  if ( (int)GetNonFilteredRoot((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem((struct IShellItem *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  CoTaskMemFree(ppidl);
  if ( KnownFolderMatchForSQMFromItem == 9 )
  {
LABEL_7:
    KnownFolderMatchForSQMFromItem = _StartMenuOrSearchConnectorSQMMatchFromItem((struct IShellItem *)a1, punk);
    if ( KnownFolderMatchForSQMFromItem == 9 )
    {
      if ( (int)GetScopeFromSearch((struct IShellItem *)a1, (struct IShellItem **)&ppv) < 0 )
      {
        return (unsigned int)_GetFileFolderMatchForSQM(a1);
      }
      else
      {
        KnownFolderMatchForSQMFromItem = _GetSQMMatchFromScopeItem((struct IShellItem *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return KnownFolderMatchForSQMFromItem;
}
