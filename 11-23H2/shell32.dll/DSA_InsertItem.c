/*
 * XREFs of DSA_InsertItem
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z
 *     ?_AddCopyHook@CDefView@@AEAAXXZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_AddFileExtsForKey@CBurnAudioCDExtension@@AEAAXPEBG@Z
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z
 *     ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z
 *     ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?AppendItem@?$CDSA_Base@H@@QEAAJPEBHPEAH@Z
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UDEADCOUNTS@@@@QEAAJPEBUDEADCOUNTS@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UFSIconOverlay@@@@QEAAJPEBUFSIconOverlay@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UHANDLERINFO@@@@QEAAJPEBUHANDLERINFO@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAJPEBUMVPTOKENDATA@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAJPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTINDEX@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTINDEX@CAppletAndTaskEnum@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAJPEBUtagENUMTYPE_MERGEITEM@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAJPEBUTASKWITHOVERRIDE@@PEAH@Z
 *     ?AppendItem@?$CDSA_Base@VCTaskXmlFile@@@@QEAAJPEBVCTaskXmlFile@@PEAH@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z
 *     ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z
 *     ?InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z
 *     ?s_PropEnumProcEx@CWindowPropStore@@CAHPEAUHWND__@@PEAGPEAX_K@Z
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     memmove_0
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // esi
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  signed int v9; // ebp
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdi
  void *v12; // r15
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v14; // rax
  LPVOID v15; // rax
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ebp
  unsigned int v19; // ecx

  v4 = i;
  if ( i < 0 )
  {
    return -1;
  }
  v6 = *(_DWORD *)hdsa;
  if ( i > *(_DWORD *)hdsa )
  {
    v4 = *(_DWORD *)hdsa;
  }
  v7 = v6 + 1;
  if ( v6 + 1 < 0 )
  {
    return -1;
  }
  v8 = *((_DWORD *)hdsa + 4);
  if ( v7 > v8 )
  {
    v9 = v8 + *((_DWORD *)hdsa + 6);
    if ( v7 > v9 )
    {
      v9 = v6 + 1;
    }
    if ( v9 <= 0 )
    {
      return -1;
    }
    v10 = *((_DWORD *)hdsa + 5);
    if ( v9 >= 0x7FFFFFFF / v10 )
    {
      return -1;
    }
    v11 = v10;
    v12 = (void *)*((_QWORD *)hdsa + 1);
    ProcessHeap = GetProcessHeap();
    v14 = v11 * (unsigned __int128)(unsigned __int64)v9;
    if ( is_mul_ok(v11, v9)
      && (v12
        ? (v15 = HeapReAlloc(ProcessHeap, DWORD2(v14), v12, v14))
        : (v15 = HeapAlloc(ProcessHeap, DWORD2(v14), v14)),
          v15) )
    {
      *((_QWORD *)hdsa + 1) = v15;
      v16 = 1;
      v17 = *((_DWORD *)hdsa + 6);
      *((_DWORD *)hdsa + 4) = v9;
      v18 = (unsigned int)v9 >> 2;
      if ( v17 <= v18 )
      {
        v17 = v18;
      }
      *((_DWORD *)hdsa + 6) = v17;
    }
    else
    {
      v16 = 0;
    }
    if ( !v16 )
    {
      return -1;
    }
  }
  if ( v4 < *(_DWORD *)hdsa )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)((v4 + 1) * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (*(_DWORD *)hdsa - v4)));
  }
  v19 = *((_DWORD *)hdsa + 5);
  ++*(_DWORD *)hdsa;
  memmove_0((void *)(*((_QWORD *)hdsa + 1) + v4 * v19), pitem, v19);
  return v4;
}
