/*
 * XREFs of ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     IsItemUnderVisibleTopLevelNamespace
 *     ShouldNavPaneShowAllFolders
 */

bool __fastcall ShouldShowItemInNavPane(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v4);
  if ( ItemNamespaceCLSID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      873LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  }
  return (unsigned int)ShouldNavPaneShowAllFolders()
      || IsEqualGUID(&CLSID_RecycleBin, &v4)
      || IsItemUnderVisibleTopLevelNamespace((IUnknown *)a1);
}
