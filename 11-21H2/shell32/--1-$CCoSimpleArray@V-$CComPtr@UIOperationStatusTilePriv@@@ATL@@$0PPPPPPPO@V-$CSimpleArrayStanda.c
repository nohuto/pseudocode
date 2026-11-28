/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x18036D8A8
 * Callers:
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x18016B3F6 (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x18036CF2D (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x18036CF40 (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 *     _COperationStatusService::OnClosingTile_::_1_::dtor$0 @ 0x18037181E (_COperationStatusService--OnClosingTile_--_1_--dtor$0.c)
 *     _COperationStatusService::_AlertTileTimeRemainingCalculation_::_1_::dtor$0 @ 0x180376C95 (_COperationStatusService--_AlertTileTimeRemainingCalculation_--_1_--dtor$0.c)
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1 @ 0x180377019 (_COperationStatusService--_AnimateTiles_--_1_--dtor$1.c)
 *     _COperationStatusService::_CompleteRemoveStatusTiles_::_1_::dtor$0 @ 0x1803779B8 (_COperationStatusService--_CompleteRemoveStatusTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureConsistentDisplayMode_::_1_::dtor$0 @ 0x180379A45 (_COperationStatusService--_EnsureConsistentDisplayMode_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureTilesAreShown_::_1_::dtor$0 @ 0x180379ECD (_COperationStatusService--_EnsureTilesAreShown_--_1_--dtor$0.c)
 *     _COperationStatusService::_IsOkToCloseMainWindow_::_1_::dtor$0 @ 0x18037D29F (_COperationStatusService--_IsOkToCloseMainWindow_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnAnimationTerminatedFocusReceived_::_1_::dtor$0 @ 0x18037DADC (_COperationStatusService--_OnAnimationTerminatedFocusReceived_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x18037DC58 (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 *     _COperationStatusService::_OnSuspend_::_1_::dtor$0 @ 0x18037E7A4 (_COperationStatusService--_OnSuspend_--_1_--dtor$0.c)
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x180383F1C (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803758F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 __fastcall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        __int64 a1)
{
  return CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(a1);
}
