/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 *     ?GetNext@CFilterSmoother@@QEAANN@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 */

void __fastcall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        COperationStatusTileRateChart *this,
        DOUBLE a2,
        struct tagVARIANT *a3)
{
  double RateRescalingFactor; // xmm0_8
  double **v6; // rcx
  double v7; // xmm7_8
  double Next; // xmm0_8
  CPhysicsSmoother *v9; // rcx
  double v10; // xmm0_8

  a3->vt = 5;
  a3->dblVal = a2;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor(this);
  v6 = (double **)*((_QWORD *)this + 269);
  v7 = (1.0 - RateRescalingFactor) * *((double *)this + 268);
  if ( v6 )
  {
    Next = CFilterSmoother::GetNext(v6, a2);
    if ( Next <= 0.0 )
    {
      Next = 0.0;
    }
    if ( v7 <= Next )
    {
      Next = v7;
    }
  }
  else
  {
    Next = 0.0;
  }
  v9 = (CPhysicsSmoother *)*((_QWORD *)this + 270);
  if ( v9 )
  {
    v10 = CPhysicsSmoother::GetNext(v9, Next);
    if ( v10 <= 0.0 )
    {
      v10 = 0.0;
    }
    if ( v7 <= v10 )
    {
      v10 = v7;
    }
  }
  else
  {
    v10 = 0.0;
  }
  a3->dblVal = v10;
}
