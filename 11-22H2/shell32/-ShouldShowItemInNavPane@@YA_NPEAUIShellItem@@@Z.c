/*
 * XREFs of ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x18052DA10
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180021C10 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x180023600 (ShouldNavPaneShowAllFolders.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     IsItemUnderVisibleTopLevelNamespace @ 0x180653470 (IsItemUnderVisibleTopLevelNamespace.c)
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
