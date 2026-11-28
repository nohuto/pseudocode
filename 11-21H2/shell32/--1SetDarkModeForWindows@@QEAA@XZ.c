/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ @ 0x180220878
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$9 @ 0x180152B78 (_CDefView--CDefView_--_1_--dtor$9.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$12 @ 0x18036CFD8 (_COperationStatusService--COperationStatusService_--_1_--dtor$12.c)
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0 @ 0x18036D5D0 (_COperationStatusTileRateChart--COperationStatusTileRateChart_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800E9194 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(SetDarkModeForWindows *this)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this);
}
