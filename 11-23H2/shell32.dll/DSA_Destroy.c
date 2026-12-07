/*
 * XREFs of DSA_Destroy
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CBurnAudioCDExtension@@EEAA@XZ
 *     ??1CCategoryProvider@@AEAA@XZ
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ??1CControlPanelTypeAhead@@QEAA@XZ
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ??1CFindExtensionsMenu@@AEAA@XZ
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     ??1CFSItemResourcesEnum@@AEAA@XZ
 *     ??1CIconCache@@AEAA@XZ
 *     ??1CMCSearchJob@@UEAA@XZ
 *     ??1CMenuMatchCommand@@QEAA@XZ
 *     ??1CMultiComplete@@AEAA@XZ
 *     ??1CNotifySubclassWndProc@@MEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1CRecoveryTable@@QEAA@XZ
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ
 *     ??1CTrackEvents@@UEAA@XZ
 *     ??1CUserAssist@@EEAA@XZ
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?_ProcessDetach@@YAXH@Z
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ
 *     ?Destroy@CMultiComplete@@UEAAJXZ
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?Release@CWindowPropStore@@UEAAKXZ
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 *     DSA_Clone
 *     HDXA_Destroy
 *     Printer_AddPrinterPropPages
 *     SHOpenPropSheetW
 * Callees:
 *     ResultFromKnownLastError
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  void *v3; // rsi
  HANDLE v4; // rax
  HANDLE ProcessHeap; // rax

  Error = 0;
  if ( !hdsa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && ResultFromKnownLastError() < 0 )
    {
      return 0;
    }
  }
  v4 = GetProcessHeap();
  if ( !HeapFree(v4, 0, hdsa) )
  {
    Error = ResultFromKnownLastError();
  }
  return Error >= 0;
}
