/*
 * XREFs of DSA_Sort @ 0x1800B0384
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180086774 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800AFDB4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1800DB980 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x1802DD7D4 (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18047F650 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051BE48 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18057CFE0 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x180581598 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x180581638 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18059E9D4 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18059EF0C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18059F010 (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 *     ?v_DoWork@CMCSearchJob@@UEAAXXZ @ 0x18059F750 (-v_DoWork@CMCSearchJob@@UEAAXXZ.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1805A8AF8 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 * Callees:
 *     _DSA_MergeSort @ 0x1800B03EC (_DSA_MergeSort.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

BOOL __stdcall DSA_Sort(HDSA pdsa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  BOOL result; // eax
  _DWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+34h] [rbp-34h]
  PFNDACOMPARE v8; // [rsp+38h] [rbp-30h]
  LPARAM v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  result = 0;
  if ( pfnCompare )
  {
    v4[1] = 0;
    v7 = 0;
    v10 = 0LL;
    v4[0] = *(_DWORD *)pdsa;
    v5 = *((_QWORD *)pdsa + 1);
    v6 = *((_DWORD *)pdsa + 5);
    v8 = pfnCompare;
    v9 = lParam;
    return DSA_MergeSort(v4);
  }
  return result;
}
