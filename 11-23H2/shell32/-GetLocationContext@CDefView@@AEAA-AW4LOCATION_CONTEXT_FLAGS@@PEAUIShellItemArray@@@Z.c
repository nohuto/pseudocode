/*
 * XREFs of ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18036DC08
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B2820 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x18036A4D8 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036A74C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180375410 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18000E1B4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18029A688 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x18036C8C4 (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetLocationContext(__int64 a1, struct IShellItemArray *a2)
{
  unsigned int v4; // ebx
  int ItemAt; // eax
  struct IShellItem *v7; // [rsp+20h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = 0;
  if ( a2 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v7);
    if ( ItemAt < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78F,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)ItemAt,
        (int)v7);
    if ( IsFileSystemItem(v7) )
    {
      v4 = 8;
    }
    else
    {
      GetCLSID((__int64)&rguid1, (__int64 *)v7);
      if ( v9 )
      {
        if ( IsEqualGUID(&rguid1, &CLSID_RecycleBin) )
        {
          v4 = 32;
        }
        else if ( IsEqualGUID(&rguid1, &CLSID_MyComputer)
               || IsEqualGUID(&rguid1, &CLSID_NetworkExplorerFolder)
               || IsEqualGUID(&rguid1, &CLSID_UsersLibrariesFolder) )
        {
          v4 = 64;
        }
        else if ( IsEqualGUID(&rguid1, &CLSID_LibraryFolder) )
        {
          v4 = 128;
        }
        else if ( IsEqualGUID(&rguid1, &CLSID_ControlPanelCategory) )
        {
          v4 = 256;
        }
        else if ( IsEqualGUID(&rguid1, &GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837) )
        {
          v4 = 512;
        }
        else
        {
          v4 = IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight) != 0 ? 0x400 : 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    v4 = 2 - ((*(_DWORD *)(a1 + 864) & 0x10000000) != 0);
  }
  if ( (*(_DWORD *)(a1 + 864) & 0x10000000) != 0 )
    v4 |= 0x10000u;
  return v4;
}
