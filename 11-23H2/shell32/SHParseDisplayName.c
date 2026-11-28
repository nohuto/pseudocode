/*
 * XREFs of SHParseDisplayName @ 0x180028340
 * Callers:
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18005277C (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     PropVariantToIDList @ 0x180060028 (PropVariantToIDList.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006B688 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180076C78 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18007D414 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180080EC0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180081700 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FDF38 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator() @ 0x18010CAC4 (_lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_--operator().c)
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator() @ 0x18010CB38 (_lambda_b6751e0ee12d93f8c8f92fdc384e989d_--operator().c)
 *     _lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator() @ 0x180115624 (_lambda_4c9915b7b59f4c958ce54f3a905d417f_--operator().c)
 *     _lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator() @ 0x180119868 (_lambda_0dd7067bed77fff6f310dfc9b1afe6c3_--operator().c)
 *     _lambda_ab9e48fde0172296e911671e430ba178_::operator() @ 0x180125348 (_lambda_ab9e48fde0172296e911671e430ba178_--operator().c)
 *     _lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator() @ 0x180125538 (_lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_--operator().c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z @ 0x18015AECC (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1801C355E (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282A50 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x18028F6D4 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 *     SHBindToObjectByName @ 0x1802A4DFC (SHBindToObjectByName.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312B10 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803320F0 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x1803449A8 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x180345418 (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18035B858 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803B07A0 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1803B0954 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x1803B0A44 (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B21B4 (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1803BAF44 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168E4 (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x18042DBB8 (-_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x18042EAD4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18042EE90 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180439B90 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18043FFF0 (-SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180440CB4 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180452A54 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180467D20 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180480770 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z @ 0x180480980 (-FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1804819D0 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x180481AD0 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18051DB30 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18054F430 (-_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18056C284 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180572A64 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1805928D8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180598134 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18059899C (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180598F20 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1805A7FD0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1805DBF1C (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x18060AB00 (-DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x180610C14 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180610D88 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180612194 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180613108 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     _GetAppropriateLog @ 0x18061C44C (_GetAppropriateLog.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C6F8 (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GenerateUserAssocChangeNotification @ 0x180659184 (GenerateUserAssocChangeNotification.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18066C030 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x18066C228 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x18069030C (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 *     ?Notify@CControlPanelPage@@UEAAJPEBG@Z @ 0x180692710 (-Notify@CControlPanelPage@@UEAAJPEBG@Z.c)
 *     _ShellExecuteRunApp @ 0x180694DAC (_ShellExecuteRunApp.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18069A29C (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x180028490 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x180325C28 (BindCtx_CreateWithObjectParam_6.c)
 */

HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  LPWSTR v12; // rdi
  __int64 (__fastcall *v13)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64); // rsi
  HWND UIWindow; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v18; // eax
  IBindCtx *v19; // [rsp+40h] [rbp-38h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-30h] BYREF
  SFGAOF v21; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-20h] BYREF

  *ppidl = 0LL;
  if ( psfgaoOut )
    *psfgaoOut = 0;
  v8 = SHStrDupW(pszName, &ppwsz);
  if ( v8 >= 0 )
  {
    v22 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v22);
    if ( v8 >= 0 )
    {
      v19 = 0LL;
      if ( pbc || (v18 = BindCtx_CreateWithObjectParam_6(v10, v9, &v19), pbc = v19, v8 = v18, v18 >= 0) )
      {
        v11 = v22;
        v12 = ppwsz;
        v21 = sfgaoIn;
        v13 = *(__int64 (__fastcall **)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64))(*(_QWORD *)v22 + 24LL);
        UIWindow = BindCtx_GetUIWindow(pbc);
        v8 = v13(v11, UIWindow, pbc, v12, 0LL, ppidl, (unsigned __int64)&v21 & -(__int64)(psfgaoOut != 0LL));
        if ( v8 >= 0 && psfgaoOut )
          *psfgaoOut = v21 & sfgaoIn;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19, v15, v16);
    }
    CoTaskMemFree(ppwsz);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
  }
  return v8;
}
