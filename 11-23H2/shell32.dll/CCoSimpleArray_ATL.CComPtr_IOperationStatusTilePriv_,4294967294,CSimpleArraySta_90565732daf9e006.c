/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ
 * Callers:
 *     _COperationStatusService::_AlertTileTimeRemainingCalculation_::_1_::dtor$0
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1
 *     _COperationStatusService::_CompleteRemoveStatusTiles_::_1_::dtor$0
 *     _COperationStatusService::_EnsureConsistentDisplayMode_::_1_::dtor$0
 *     _COperationStatusService::_EnsureTilesAreShown_::_1_::dtor$0
 *     _COperationStatusService::_IsOkToCloseMainWindow_::_1_::dtor$0
 *     _COperationStatusService::_OnAnimationTerminatedFocusReceived_::_1_::dtor$0
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1
 *     _COperationStatusService::_OnSuspend_::_1_::dtor$0
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4
 *     _COperationStatusService::OnClosingTile_::_1_::dtor$0
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ
 */

void __fastcall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        __int64 a1)
{
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(a1);
}
