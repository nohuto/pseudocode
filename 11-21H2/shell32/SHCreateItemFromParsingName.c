/*
 * XREFs of SHCreateItemFromParsingName @ 0x1800A95A0
 * Callers:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180007FAC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010248 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18002E85C (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800441C0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18004FB0C (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800BCAB0 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CEFC0 (GetPidlsFromTaskbarLayout.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x180133E54 (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x180168160 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18017B6E4 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D494 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x180259300 (-Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180275358 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetPropertyStoreFromParsingName @ 0x180276A30 (SHGetPropertyStoreFromParsingName.c)
 *     SHSetLocalizedName @ 0x180276BC0 (SHSetLocalizedName.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180298F44 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1802C45BC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802F33D0 (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802F3598 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802F396C (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18030B23C (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x180315298 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18031D534 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x18031EB30 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x180359200 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18038FCBC (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180392870 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1803932B0 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1803A9000 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180419818 (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804239E0 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x180424A88 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 *     ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z @ 0x180473CA0 (-Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804741AC (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x180513860 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180515868 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18051BA60 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     GetUrlTargetForItem @ 0x180523C54 (GetUrlTargetForItem.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180528F3C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180558A7C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x180563660 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x180563988 (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180575A00 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180577090 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1805F0410 (-OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FL.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800A9988 (BindCtx_AddObjectParam_0.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1802CD2C8 (BindCtx_CreateWithObjectParam_4.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  const IID *v5; // r12
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  int v10; // edi
  __int64 v11; // rdi
  HRESULT v12; // eax
  void *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  IUnknown *v16; // rbx
  IUnknown *v17; // r15
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, HWND, void *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD); // r13
  LPWSTR v20; // r12
  __int64 v21; // rcx
  int v22; // edi
  LPBC ppbc; // [rsp+48h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-21h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-19h] BYREF
  __int64 v29; // [rsp+68h] [rbp-11h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-9h] BYREF
  __int64 v31; // [rsp+78h] [rbp-1h] BYREF

  v5 = riid;
  *ppv = 0LL;
  v29 = 0LL;
  v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( !v8 )
    return -2147024882;
  v8[2] = 0;
  *(_QWORD *)v8 = &CParseAndCreateItem::`vftable';
  *((_QWORD *)v8 + 2) = 0LL;
  ((void (__fastcall *)(_DWORD *))*(&CParseAndCreateItem::`vftable' + 1))(v8);
  v10 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64 *))v9)(
          v9,
          &GUID_67efed0e_e827_4408_b493_78f3982b685c,
          &v29);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v10 >= 0 )
  {
    v11 = v29;
    ppbc = pbc;
    if ( pbc )
    {
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->AddRef)(pbc);
    }
    else
    {
      v12 = CreateBindCtx(0, &ppbc);
      if ( v12 < 0 )
        goto LABEL_6;
    }
    v12 = BindCtx_AddObjectParam_0(ppbc, L"ParseAndCreateItem", v11);
    v10 = v12;
    if ( v12 < 0 )
    {
      SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_30:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      return v10;
    }
LABEL_6:
    v10 = v12;
    if ( v12 >= 0 )
    {
      if ( pbc || (v10 = BindCtx_AddObjectParam_0(ppbc, L"Parse Translate Aliases", 0LL), v10 >= 0) )
      {
        v13 = ppbc;
        pidl = 0LL;
        v10 = SHStrDupW(pszPath, &ppwsz);
        if ( v10 >= 0 )
        {
          v31 = 0LL;
          v10 = STORAGE_SHGetDesktopFolderWorker(&v31);
          if ( v10 >= 0 )
          {
            v16 = 0LL;
            punk = 0LL;
            v17 = 0LL;
            if ( v13
              || (v10 = BindCtx_CreateWithObjectParam_4(v15, v14, &punk), v16 = punk, v13 = punk, v17 = punk, v10 >= 0) )
            {
              v18 = v31;
              v19 = *(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v31 + 24LL);
              v20 = ppwsz;
              phwnd = 0LL;
              if ( v13
                && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v13 + 80LL))(
                     v13,
                     L"UI During Binding",
                     &punk) >= 0 )
              {
                IUnknown_GetWindow(punk, &phwnd);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              v10 = v19(v18, phwnd, v13, v20, 0LL, &pidl, 0LL);
              v5 = riid;
            }
            if ( v17 )
              ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
          }
          CoTaskMemFree(ppwsz);
          if ( v31 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        if ( v10 >= 0 )
        {
          *ppv = 0LL;
          v21 = 0LL;
          v31 = 0LL;
          v22 = -2147467262;
          if ( ppbc )
          {
            if ( ((int (__fastcall *)(LPBC, const wchar_t *, LPWSTR *))ppbc->lpVtbl->GetObjectParam)(
                   ppbc,
                   L"ParseAndCreateItem",
                   &ppwsz) >= 0 )
            {
              v22 = (**(__int64 (__fastcall ***)(LPWSTR, GUID *, __int64 *))ppwsz)(
                      ppwsz,
                      &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                      &v31);
              (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)ppwsz + 16LL))(ppwsz);
            }
            v21 = v31;
          }
          if ( v22 < 0
            || (v10 = (*(__int64 (__fastcall **)(__int64, const IID *, void **))(*(_QWORD *)v21 + 32LL))(v21, v5, ppv),
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31),
                v10 < 0) )
          {
            v10 = SHCreateItemFromIDList(pidl, v5, ppv);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    goto LABEL_30;
  }
  return v10;
}
