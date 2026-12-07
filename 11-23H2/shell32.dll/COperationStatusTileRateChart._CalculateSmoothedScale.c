/*
 * XREFs of ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 */

void __fastcall COperationStatusTileRateChart::_CalculateSmoothedScale(
        COperationStatusTileRateChart *this,
        double a2,
        double a3,
        double *a4)
{
  CPhysicsSmoother *v4; // rcx
  double Next; // xmm0_8

  v4 = (CPhysicsSmoother *)*((_QWORD *)this + 267);
  if ( !v4 )
  {
    goto LABEL_5;
  }
  Next = CPhysicsSmoother::GetNext(v4, a2);
  if ( Next <= a3 )
  {
    Next = a3;
  }
  if ( a2 <= Next )
  {
LABEL_5:
    Next = a2;
  }
  *a4 = Next;
}
