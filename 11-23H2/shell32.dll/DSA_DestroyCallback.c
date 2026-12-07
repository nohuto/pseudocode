/*
 * XREFs of DSA_DestroyCallback
 * Callers:
 *     ??1CACLHistory@@IEAA@XZ
 *     ??1CACLMulti@@IEAA@XZ
 *     ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ
 *     ??1CBaseCategorizer@@MEAA@XZ
 *     ??1CCategoryProvider@@AEAA@XZ
 *     ??1CControlPanelFolder@@MEAA@XZ
 *     ??1CControlPanelTaskEnum@@QEAA@XZ
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CFSIconOverlayManager@@AEAA@XZ
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ
 *     ??1CItemHandlerCache@@AEAA@XZ
 *     ??1CItemStore@@AEAA@XZ
 *     ??1CMultipleValues@@AEAA@XZ
 *     ??1CMVPTokenData@@AEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1CRegistryVerbArray@@QEAA@XZ
 *     ??1CSelectionManager@@AEAA@XZ
 *     ??1CTLTStore@@AEAA@XZ
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InitNew@CAutomationCM@@UEAAJXZ
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     wil::details::lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___::_lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // eax
  int v7; // edi
  __int64 v8; // rcx
  void *v9; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v11; // rax

  if ( pfnCB )
  {
    if ( !hdsa )
    {
      return;
    }
    v6 = *(_DWORD *)hdsa;
    v7 = 0;
    if ( *(int *)hdsa > 0 )
    {
      while ( 1 )
      {
        v8 = 0LL;
        if ( v7 >= 0 && v7 < v6 )
        {
          v8 = *((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * v7);
        }
        if ( !((unsigned int (__fastcall *)(__int64, void *))pfnCB)(v8, pData) )
        {
          break;
        }
        v6 = *(_DWORD *)hdsa;
        if ( ++v7 >= *(_DWORD *)hdsa )
        {
          goto LABEL_9;
        }
      }
    }
  }
  else
  {
LABEL_9:
    if ( !hdsa )
    {
      return;
    }
  }
  v9 = (void *)*((_QWORD *)hdsa + 1);
  if ( !v9 || (v11 = GetProcessHeap(), HeapFree(v11, 0, v9)) || ResultFromKnownLastError() >= 0 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, hdsa) )
    {
      ResultFromKnownLastError();
    }
  }
}
