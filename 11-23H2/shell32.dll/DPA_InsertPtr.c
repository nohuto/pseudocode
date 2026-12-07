/*
 * XREFs of DPA_InsertPtr
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z
 *     ?AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@QEAAJPEBGPEAH@Z
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z
 *     ?AppendPtr@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEAU_ITEMID_CHILD@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAJPEAU_tagpropertykey@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAAJPEAUICategoryDescription@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAJPEAUIFilterCondition@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAJPEAUIInfoBarMessage@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIPropertyStoreFactory@@V?$CTContainer_PolicyRelease@UIPropertyStoreFactory@@@@@@QEAAJPEAUIPropertyStoreFactory@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QEAAJPEAUIPublishedItemDescription@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QEAAJPEAUIUICommand@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEAUNEWOBJECTINFO@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z
 *     ?AppendPtr@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PEAH@Z
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 *     ?InitURLSearchHooks@@YAXXZ
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 *     ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 *     CallFileCopyHook
 *     CreateCopyHooks
 *     DPA_Merge
 *     SHGetCorrectOwnerSid
 * Callees:
 *     memmove_0
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  int result; // eax
  int v10; // esi
  int v11; // r8d
  unsigned int v12; // eax
  void *v13; // rcx
  int v14; // ebp
  void *v15; // r8
  SIZE_T v16; // rax
  LPVOID v17; // rax
  int v18; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
  {
    return -1;
  }
  v6 = *(_DWORD *)hdpa;
  if ( i > *(_DWORD *)hdpa )
  {
    v4 = *(_DWORD *)hdpa;
  }
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
  {
    return -1;
  }
  v8 = *((_DWORD *)hdpa + 6);
  if ( v8 < 0 )
  {
    return -1;
  }
  if ( v7 > v8 )
  {
    v10 = 0;
    if ( (int)v7 > v8 )
    {
      v11 = *((_DWORD *)hdpa + 7);
      v12 = v7 + v11 - 1;
      if ( v12 >= v7 && v12 <= 0x7FFFFFFF )
      {
        v13 = (void *)*((_QWORD *)hdpa + 2);
        v14 = v11 * ((int)v12 / v11);
        v15 = (void *)*((_QWORD *)hdpa + 1);
        v16 = 8LL * v14;
        if ( is_mul_ok(8uLL, v14) )
        {
          v17 = v15 ? HeapReAlloc(v13, 8u, v15, v16) : HeapAlloc(v13, 8u, v16);
          if ( v17 )
          {
            *((_QWORD *)hdpa + 1) = v17;
            v18 = *((_DWORD *)hdpa + 7);
            *((_DWORD *)hdpa + 6) = v14;
            if ( v18 < 256 )
            {
              *((_DWORD *)hdpa + 7) = 2 * v18;
            }
            v10 = 1;
          }
        }
      }
      if ( !v10 )
      {
        return -1;
      }
    }
  }
  if ( v4 < *(_DWORD *)hdpa )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  }
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
