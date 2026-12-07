/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QEAANN@Z
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z
 * Callees:
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z
 */

double __fastcall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  if ( !*((_BYTE *)this + 96) )
  {
    return CPhysicsSmoother::_GetNextCore(this, a2);
  }
  *((double *)this + 10) = a2;
  *((_BYTE *)this + 96) = 0;
  return a2;
}
