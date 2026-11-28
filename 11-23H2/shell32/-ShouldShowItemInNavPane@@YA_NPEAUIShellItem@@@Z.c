/*
 * XREFs of ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x18052D390
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180023F6C (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x180023430 (ShouldNavPaneShowAllFolders.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800AFF2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsItemUnderVisibleTopLevelNamespace @ 0x180652A30 (IsItemUnderVisibleTopLevelNamespace.c)
 */

bool __fastcall ShouldShowItemInNavPane(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  GUID rguid2; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &rguid2);
  if ( ItemNamespaceCLSID < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x369,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  return (unsigned int)ShouldNavPaneShowAllFolders()
      || IsEqualGUID(&CLSID_RecycleBin, &rguid2)
      || (unsigned int)IsItemUnderVisibleTopLevelNamespace(a1) != 0;
}
