/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1801B9A34
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1801BBAD2 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1801BCA68 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1801BA9FE (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1801D5B30 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1801D5BE0 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        CFilterSmoother **this,
        DOUBLE a2,
        struct tagVARIANT *a3)
{
  double RateRescalingFactor; // xmm0_8
  CFilterSmoother *v6; // rcx
  double v7; // xmm7_8
  double Next; // xmm0_8
  CPhysicsSmoother *v9; // rcx
  double v10; // xmm0_8

  a3->vt = 5;
  a3->dblVal = a2;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor((COperationStatusTileRateChart *)this);
  v6 = this[269];
  v7 = (1.0 - RateRescalingFactor) * *((double *)this + 268);
  if ( v6 )
  {
    Next = CFilterSmoother::GetNext(v6, a2);
    if ( Next <= 0.0 )
      Next = 0.0;
    if ( v7 <= Next )
      Next = v7;
  }
  else
  {
    Next = 0.0;
  }
  v9 = this[270];
  if ( v9 )
  {
    v10 = CPhysicsSmoother::GetNext(v9, Next);
    if ( v10 <= 0.0 )
      v10 = 0.0;
    if ( v7 <= v10 )
      v10 = v7;
  }
  else
  {
    v10 = 0.0;
  }
  a3->dblVal = v10;
}
