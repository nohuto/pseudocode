/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ @ 0x18031A110
 * Callers:
 *     ??_ECHWNDView@@UEAAPEAXI@Z @ 0x18006CF50 (--_ECHWNDView@@UEAAPEAXI@Z.c)
 *     _CDefView::CDefView_::_1_::dtor$9 @ 0x18018609D (_CDefView--CDefView_--_1_--dtor$9.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$12 @ 0x1803F409F (_COperationStatusService--COperationStatusService_--_1_--dtor$12.c)
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0 @ 0x1803F4699 (_COperationStatusTileRateChart--COperationStatusTileRateChart_--_1_--dtor$0.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x180522F58 (--1CEditElement@@MEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800DF084 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(SetDarkModeForWindows *this)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this);
}
