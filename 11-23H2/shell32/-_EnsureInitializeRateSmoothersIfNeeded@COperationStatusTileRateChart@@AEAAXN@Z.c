/*
 * XREFs of ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x1801BABFE
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1801BCBC2 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1801D5FA0 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1801D6050 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded(
        COperationStatusTileRateChart *this,
        double a2)
{
  CPhysicsSmoother *v3; // rcx
  CFilterSmoother *v4; // rcx

  if ( *((_BYTE *)this + 2091) )
  {
    v3 = (CPhysicsSmoother *)*((_QWORD *)this + 266);
    if ( v3 )
      CPhysicsSmoother::GetNext(v3, a2);
    v4 = (CFilterSmoother *)*((_QWORD *)this + 269);
    if ( v4 )
      CFilterSmoother::GetNext(v4, a2);
    if ( *((_QWORD *)this + 266) )
    {
      if ( *((_QWORD *)this + 269) )
        *((_BYTE *)this + 2091) = 0;
    }
  }
}
