/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x1803F4898
 * Callers:
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x1801B9311 (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::_CompleteRemoveStatusTiles_::_1_::dtor$0 @ 0x1801B9D70 (_COperationStatusService--_CompleteRemoveStatusTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x1801BD58A (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x1803F3FF4 (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x1803F4007 (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 *     _COperationStatusService::OnClosingTile_::_1_::dtor$0 @ 0x1803F7FAE (_COperationStatusService--OnClosingTile_--_1_--dtor$0.c)
 *     _COperationStatusService::_AlertTileTimeRemainingCalculation_::_1_::dtor$0 @ 0x1803FC505 (_COperationStatusService--_AlertTileTimeRemainingCalculation_--_1_--dtor$0.c)
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1 @ 0x1803FC8A1 (_COperationStatusService--_AnimateTiles_--_1_--dtor$1.c)
 *     _COperationStatusService::_EnsureConsistentDisplayMode_::_1_::dtor$0 @ 0x1803FE591 (_COperationStatusService--_EnsureConsistentDisplayMode_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureTilesAreShown_::_1_::dtor$0 @ 0x1803FEA59 (_COperationStatusService--_EnsureTilesAreShown_--_1_--dtor$0.c)
 *     _COperationStatusService::_IsOkToCloseMainWindow_::_1_::dtor$0 @ 0x18040179E (_COperationStatusService--_IsOkToCloseMainWindow_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnAnimationTerminatedFocusReceived_::_1_::dtor$0 @ 0x180401F60 (_COperationStatusService--_OnAnimationTerminatedFocusReceived_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x1804020DC (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 *     _COperationStatusService::_OnSuspend_::_1_::dtor$0 @ 0x180402B70 (_COperationStatusService--_OnSuspend_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801B8A20 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        __int64 a1)
{
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(a1);
}
