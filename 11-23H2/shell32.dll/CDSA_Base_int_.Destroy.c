/*
 * XREFs of ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 * Callers:
 *     ??1CAggregateMultipleValues@@AEAA@XZ
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ??1CCategoryEntry@@QEAA@XZ
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??1CChangeRecordArray@@EEAA@XZ
 *     ??1CControlPanelAppletList@@EEAA@XZ
 *     ??1CEnumTask@@EEAA@XZ
 *     ??1CFilterTask@@EEAA@XZ
 *     ??1CItemKeyArray@@AEAA@XZ
 *     ??1CSortTask@@EEAA@XZ
 *     ??1CTopViewDescription@@AEAA@XZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___
 * Callees:
 *     DSA_Destroy
 */

BOOL __fastcall CDSA_Base<int>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
