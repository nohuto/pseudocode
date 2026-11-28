/*
 * XREFs of DSA_Destroy @ 0x18009F83C
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18001CDD4 (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18001FE0C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x1800310F4 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800383B0 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     DCA_Destroy @ 0x18003CA4C (DCA_Destroy.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800718F0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800724FC (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180076FB0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180079150 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800835C0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180097BB8 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18009D188 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800B53A4 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800CE650 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18010370C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180103BEC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ??1CBurnAudioCDExtension@@EEAA@XZ @ 0x1801FB4A0 (--1CBurnAudioCDExtension@@EEAA@XZ.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1802019B0 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x180202504 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x18020E5B0 (Printer_AddPrinterPropPages.c)
 *     HDXA_Destroy @ 0x18027B268 (HDXA_Destroy.c)
 *     ??1CCategoryProvider@@AEAA@XZ @ 0x180288F38 (--1CCategoryProvider@@AEAA@XZ.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802C5244 (--1CIconCache@@AEAA@XZ.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x1802C52AC (--1CRecoveryTable@@QEAA@XZ.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x1802D2D40 (--1CTrackEvents@@UEAA@XZ.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18031599C (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180316480 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x180317FFC (--1CFindExtensionsMenu@@AEAA@XZ.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18031881C (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 *     ??1CMenuMatchCommand@@QEAA@XZ @ 0x18036A020 (--1CMenuMatchCommand@@QEAA@XZ.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18036A770 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18036DAEC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803F8064 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803FF91C (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1804B80E8 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x1804BF6F0 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ??1CFSItemResourcesEnum@@AEAA@XZ @ 0x1804C2A0C (--1CFSItemResourcesEnum@@AEAA@XZ.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804DF1E4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x180504A50 (--1CMCSearchJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180504AB4 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1805050D0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180505184 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x180506AB8 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 *     ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1805252A0 (--1CControlPanelTypeAhead@@QEAA@XZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18053324C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x18056DD18 (--1CUserAssist@@EEAA@XZ.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x180597F90 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 *     DSA_Clone @ 0x1805DDD5C (DSA_Clone.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  void *v3; // rsi
  HANDLE v4; // rax
  HANDLE ProcessHeap; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v4 = GetProcessHeap();
  if ( !HeapFree(v4, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
