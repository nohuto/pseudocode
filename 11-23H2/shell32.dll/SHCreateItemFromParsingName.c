/*
 * XREFs of SHCreateItemFromParsingName
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z
 *     ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z
 *     ?GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 *     GetPidlsFromTaskbarLayout
 *     GetUrlTargetForItem
 *     SHGetPropertyStoreFromParsingName
 *     SHSetLocalizedName
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_0
 *     BindCtx_CreateWithObjectParam_6
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  HRESULT ItemBindCtx; // edi
  __int64 v11; // rdi
  int v12; // eax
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
  {
    return -2147024882;
  }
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
      {
        goto LABEL_6;
      }
    }
    v12 = BindCtx_AddObjectParam_0((__int64)ppbc, (__int64)L"ParseAndCreateItem", v11);
    ItemBindCtx = v12;
    if ( v12 < 0 )
    {
      SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      return ItemBindCtx;
    }
LABEL_6:
    ItemBindCtx = v12;
    if ( v12 >= 0 )
    {
      if ( pbc )
      {
        goto LABEL_12;
      }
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
        {
          operator delete(v15);
        }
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
          ItemBindCtx = STORAGE_SHGetDesktopFolderWorker((__int64)&v30);
          if ( ItemBindCtx >= 0 )
          {
            v19 = 0LL;
            punk = 0LL;
            if ( v16
              || (ItemBindCtx = BindCtx_CreateWithObjectParam_6(v18, v17, (LPBC *)&punk),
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
            {
              ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
            }
          }
          CoTaskMemFree(ppwsz);
          if ( v30 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          }
        }
        if ( ItemBindCtx >= 0 )
        {
          ItemBindCtx = _GetItemFromParseAndCreateItemBindCtx(ppbc, riid, ppv);
          if ( ItemBindCtx < 0 )
          {
            ItemBindCtx = SHCreateItemFromIDList(pidl, riid, ppv);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    goto LABEL_28;
  }
  return ItemBindCtx;
}
