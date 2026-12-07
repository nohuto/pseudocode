/*
 * XREFs of ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 */

void __fastcall COperationStatusTileRateChart::_UpdateRescalingState(COperationStatusTileRateChart *this, bool *a2)
{
  double RateRescalingFactor; // xmm0_8
  double v5; // xmm2_8

  *a2 = 0;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor(this);
  v5 = *((double *)this + 17);
  if ( v5 > (1.0 - RateRescalingFactor) * *((double *)this + 7) )
  {
    *a2 = 1;
    *((double *)this + 268) = v5 / ((1.0 - RateRescalingFactor) * 0.7);
  }
}
