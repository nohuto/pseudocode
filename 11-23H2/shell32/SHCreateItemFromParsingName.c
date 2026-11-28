/*
 * XREFs of SHCreateItemFromParsingName @ 0x180027EA0
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180007FB8 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x180017B2C (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180022238 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800275B0 (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x18005F4F8 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800BD0C4 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CB2D4 (GetPidlsFromTaskbarLayout.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180125814 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18015673C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x1801652CC (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     SHGetPropertyStoreFromParsingName @ 0x1801A4CE0 (SHGetPropertyStoreFromParsingName.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A606A (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1801DA8DE (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1801E1B06 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x18029B420 (-Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B8678 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHSetLocalizedName @ 0x1802BA130 (SHSetLocalizedName.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802E84BC (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18031D488 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180346578 (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180346740 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180346B14 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18035E2C8 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037E930 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18038A86C (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z @ 0x18038E3FC (-GetItemFromParsingNameAndAttributes@wil@@YA-AV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180393AA4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x1803951E0 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x1803DFED0 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18040FC20 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180412C00 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x180413780 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18042A474 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804A8830 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x1804A98C8 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 *     ?GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FE378 (-GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z @ 0x180502070 (-Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18050246C (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x1805AB3D4 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AD42C (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1805B3510 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     GetUrlTargetForItem @ 0x1805BB624 (GetUrlTargetForItem.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1805C3808 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1805FA18C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180623840 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180624ED0 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1806A0BC0 (-OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FL.c)
 * Callees:
 *     ?_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180027DFC (-_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x18002823C (BindCtx_AddObjectParam_0.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x180325C28 (BindCtx_CreateWithObjectParam_6.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  int ItemBindCtx; // edi
  __int64 v11; // rdi
  HRESULT v12; // eax
  LPBC v13; // rdi
  char *v14; // rax
  _DWORD *v15; // rbx
  void *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  IUnknown *v19; // rbx
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, HWND, void *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD); // r13
  LPWSTR v22; // r12
  LPBC ppbc; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-21h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-19h] BYREF
  __int64 v27; // [rsp+58h] [rbp-11h] BYREF
  HWND phwnd; // [rsp+60h] [rbp-9h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h] BYREF

  *ppv = 0LL;
  v27 = 0LL;
  v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( !v8 )
    return -2147024882;
  v8[2] = 0;
  *(_QWORD *)v8 = &CParseAndCreateItem::`vftable';
  *((_QWORD *)v8 + 2) = 0LL;
  ((void (__fastcall *)(_DWORD *))*(&CParseAndCreateItem::`vftable' + 1))(v8);
  ItemBindCtx = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64 *))v9)(
                  v9,
                  &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                  &v27);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  if ( ItemBindCtx >= 0 )
  {
    v11 = v27;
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
    ItemBindCtx = v12;
    if ( v12 < 0 )
    {
      SafeRelease<IBindCtx>(&ppbc);
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      return ItemBindCtx;
    }
LABEL_6:
    ItemBindCtx = v12;
    if ( v12 >= 0 )
    {
      if ( pbc )
        goto LABEL_12;
      v13 = ppbc;
      v14 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        *(_QWORD *)v14 = &CDummyUnknown::`vftable'{for `IOleWindow'};
        *((_QWORD *)v14 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
        *((_QWORD *)v14 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
        *((_DWORD *)v14 + 6) = 1;
        *((_QWORD *)v14 + 4) = 0LL;
        *(GUID *)(v14 + 40) = GUID_NULL;
        *((_DWORD *)v14 + 14) = 0;
        ItemBindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, char *))v13->lpVtbl->RegisterObjectParam)(
                        v13,
                        L"Parse Translate Aliases",
                        v14);
        if ( (int)--v15[6] <= 0 )
          operator delete(v15, 0x40uLL);
      }
      else
      {
        ItemBindCtx = -2147024882;
      }
      if ( ItemBindCtx >= 0 )
      {
LABEL_12:
        v16 = ppbc;
        pidl = 0LL;
        ItemBindCtx = SHStrDupW(pszPath, &ppwsz);
        if ( ItemBindCtx >= 0 )
        {
          v30 = 0LL;
          ItemBindCtx = STORAGE_SHGetDesktopFolderWorker(&v30);
          if ( ItemBindCtx >= 0 )
          {
            v19 = 0LL;
            punk = 0LL;
            if ( v16
              || (ItemBindCtx = BindCtx_CreateWithObjectParam_6(v18, v17, &punk),
                  v19 = punk,
                  v16 = punk,
                  ItemBindCtx >= 0) )
            {
              v20 = v30;
              v21 = *(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v30 + 24LL);
              v22 = ppwsz;
              phwnd = 0LL;
              if ( v16
                && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v16 + 80LL))(
                     v16,
                     L"UI During Binding",
                     &punk) >= 0 )
              {
                IUnknown_GetWindow(punk, &phwnd);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              ItemBindCtx = v21(v20, phwnd, v16, v22, 0LL, &pidl, 0LL);
            }
            if ( v19 )
              ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
          }
          CoTaskMemFree(ppwsz);
          if ( v30 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        if ( ItemBindCtx >= 0 )
        {
          ItemBindCtx = _GetItemFromParseAndCreateItemBindCtx(ppbc, riid, ppv);
          if ( ItemBindCtx < 0 )
            ItemBindCtx = SHCreateItemFromIDList(pidl, riid, ppv);
          CoTaskMemFree((LPVOID)pidl);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    goto LABEL_28;
  }
  return ItemBindCtx;
}
