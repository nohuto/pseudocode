/*
 * XREFs of ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetLocationContext(__int64 a1, struct IShellItemArray *a2)
{
  unsigned int v4; // ebx
  int ItemAt; // eax
  struct IShellItem *v7; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = 0;
  if ( a2 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v7);
    if ( ItemAt < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1935LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)ItemAt,
        (int)v7);
    }
    if ( IsFileSystemItem(v7) )
    {
      v4 = 8;
    }
    else
    {
      GetCLSID((__int64)v8, (__int64 *)v7);
      if ( v9 )
      {
        if ( IsEqualGUID(v8, &CLSID_RecycleBin) )
        {
          v4 = 32;
        }
        else if ( IsEqualGUID(v8, &CLSID_MyComputer)
               || IsEqualGUID(v8, &CLSID_NetworkExplorerFolder)
               || IsEqualGUID(v8, &CLSID_UsersLibrariesFolder) )
        {
          v4 = 64;
        }
        else if ( IsEqualGUID(v8, &CLSID_LibraryFolder) )
        {
          v4 = 128;
        }
        else if ( IsEqualGUID(v8, &CLSID_ControlPanelCategory) )
        {
          v4 = 256;
        }
        else if ( IsEqualGUID(v8, &GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837) )
        {
          v4 = 512;
        }
        else
        {
          v4 = IsEqualGUID(v8, &CLSID_DesktopSpotlight) ? 0x400 : 0;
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
  {
    v4 |= 0x10000u;
  }
  return v4;
}
