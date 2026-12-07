/*
 * XREFs of ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z
 *     ?Update@COperationStatusTileRateChartAccessibilityHelper@@QEAAJIIN@Z
 */

void __fastcall COperationStatusTileRateChart::_UpdateDisplayRate(
        COperationStatusTileRateChart *this,
        bool *a2,
        bool *a3)
{
  double v3; // xmm1_8
  double v7; // xmm1_8
  double updated; // xmm0_8
  double v9; // xmm1_8

  v3 = *((double *)this + 16);
  *a2 = 0;
  *a3 = 0;
  if ( v3 > 0.0 )
  {
    COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded(this, v3);
    v7 = *((double *)this + 16);
    *((_QWORD *)this + 18) = *((_QWORD *)this + 17);
    updated = COperationStatusTileRateChart::_UpdateWaterlineState(this, v7);
    v9 = *((double *)this + 18);
    *((double *)this + 17) = updated;
    *a2 = v9 != updated;
    COperationStatusTileRateChart::_UpdateRescalingState(this, a3);
    COperationStatusTileRateChartAccessibilityHelper::Update(
      (COperationStatusTileRateChart *)((char *)this + 880),
      *((_DWORD *)this + 28),
      *((_DWORD *)this + 29),
      *((double *)this + 17));
  }
}
