/*
 * XREFs of ??1SetDarkModeForWindows@@QEAA@XZ
 * Callers:
 *     ??1CEditElement@@MEAA@XZ
 *     ??_ECHWNDView@@UEAAPEAXI@Z
 *     _CDefView::CDefView_::_1_::dtor$9
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$12
 *     _COperationStatusTileRateChart::COperationStatusTileRateChart_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SetDarkModeForWindows::~SetDarkModeForWindows(
        SetDarkModeForWindows *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this,
    a2,
    a3,
    a4);
}
