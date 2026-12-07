/*
 * XREFs of ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 */

void __fastcall COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded(
        COperationStatusTileRateChart *this,
        double a2)
{
  CPhysicsSmoother *v3; // rcx
  double **v4; // rcx

  if ( *((_BYTE *)this + 2091) )
  {
    v3 = (CPhysicsSmoother *)*((_QWORD *)this + 266);
    if ( v3 )
    {
      CPhysicsSmoother::GetNext(v3, a2);
    }
    v4 = (double **)*((_QWORD *)this + 269);
    if ( v4 )
    {
      CFilterSmoother::GetNext(v4, a2);
    }
    if ( *((_QWORD *)this + 266) )
    {
      if ( *((_QWORD *)this + 269) )
      {
        *((_BYTE *)this + 2091) = 0;
      }
    }
  }
}
