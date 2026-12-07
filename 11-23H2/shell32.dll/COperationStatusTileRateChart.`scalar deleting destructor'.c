/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  COperationStatusTileRateChart::_Uninitialize(this);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 2096,
    v2,
    v3,
    v4);
  operator delete(this);
  return this;
}
