/*
 * XREFs of SHParseDisplayName
 * Callers:
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ
 *     ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z
 *     ?Notify@CControlPanelPage@@UEAAJPEBG@Z
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z
 *     _GetAppropriateLog
 *     _lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator()
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator()
 *     _lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator()
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()
 *     _lambda_ab9e48fde0172296e911671e430ba178_::operator()
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator()
 *     _lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator()
 *     _ShellExecuteRunApp
 *     GenerateUserAssocChangeNotification
 *     ILCreateFromPathEx
 *     PropVariantToIDList
 *     SHBindToObjectByName
 *     SHGetFileInfoW
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_6
 */

HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  LPWSTR v12; // rdi
  __int64 (__fastcall *v13)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64); // rsi
  HWND UIWindow; // rax
  int v16; // eax
  LPBC v17; // [rsp+40h] [rbp-38h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-30h] BYREF
  SFGAOF v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h] BYREF

  *ppidl = 0LL;
  if ( psfgaoOut )
  {
    *psfgaoOut = 0;
  }
  v8 = SHStrDupW(pszName, &ppwsz);
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker((__int64)&v20);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      if ( pbc || (v16 = BindCtx_CreateWithObjectParam_6(v10, v9, &v17), pbc = v17, v8 = v16, v16 >= 0) )
      {
        v11 = v20;
        v12 = ppwsz;
        v19 = sfgaoIn;
        v13 = *(__int64 (__fastcall **)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64))(*(_QWORD *)v20 + 24LL);
        UIWindow = BindCtx_GetUIWindow(pbc);
        v8 = v13(v11, UIWindow, pbc, v12, 0LL, ppidl, (unsigned __int64)&v19 & -(__int64)(psfgaoOut != 0LL));
        if ( v8 >= 0 && psfgaoOut )
        {
          *psfgaoOut = v19 & sfgaoIn;
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
    }
    CoTaskMemFree(ppwsz);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
  }
  return v8;
}
