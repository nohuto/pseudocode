/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x1803F4078
 * Callers:
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x1801B9781 (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::_CompleteRemoveStatusTiles_::_1_::dtor$0 @ 0x1801BA1E0 (_COperationStatusService--_CompleteRemoveStatusTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x1801BD9FA (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x1803F37D4 (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x1803F37E7 (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 *     _COperationStatusService::OnClosingTile_::_1_::dtor$0 @ 0x1803F778E (_COperationStatusService--OnClosingTile_--_1_--dtor$0.c)
 *     _COperationStatusService::_AlertTileTimeRemainingCalculation_::_1_::dtor$0 @ 0x1803FBCE5 (_COperationStatusService--_AlertTileTimeRemainingCalculation_--_1_--dtor$0.c)
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1 @ 0x1803FC081 (_COperationStatusService--_AnimateTiles_--_1_--dtor$1.c)
 *     _COperationStatusService::_EnsureConsistentDisplayMode_::_1_::dtor$0 @ 0x1803FDD71 (_COperationStatusService--_EnsureConsistentDisplayMode_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureTilesAreShown_::_1_::dtor$0 @ 0x1803FE239 (_COperationStatusService--_EnsureTilesAreShown_--_1_--dtor$0.c)
 *     _COperationStatusService::_IsOkToCloseMainWindow_::_1_::dtor$0 @ 0x180400F7E (_COperationStatusService--_IsOkToCloseMainWindow_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnAnimationTerminatedFocusReceived_::_1_::dtor$0 @ 0x180401740 (_COperationStatusService--_OnAnimationTerminatedFocusReceived_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x1804018BC (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 *     _COperationStatusService::_OnSuspend_::_1_::dtor$0 @ 0x180402350 (_COperationStatusService--_OnSuspend_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801B8E90 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        __int64 a1)
{
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(a1);
}
