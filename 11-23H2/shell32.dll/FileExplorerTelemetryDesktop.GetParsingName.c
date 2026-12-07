/*
 * XREFs of ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callers:
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerTelemetryDesktop::GetParsingName(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  FileExplorerTelemetryDesktop *v9; // rcx
  unsigned __int16 *v10; // r14
  int v12; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, 0LL, 0x104uLL, v12, (char **)&v14);
    if ( v5 >= 0 )
    {
      v8 = 0x8000;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
        && FileExplorerTelemetryDesktop::IsItemInSearch(v9, (struct IShellItem *)ppv) )
      {
        v8 = 49152;
      }
      v10 = v14;
      v5 = SHGetNameAndFlagsW(a2, v8, v14, 0x104u, 0LL);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        *a3 = v10;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return (unsigned int)v5;
}
