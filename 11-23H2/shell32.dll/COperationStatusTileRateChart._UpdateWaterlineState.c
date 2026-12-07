/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 *     s_ShouldUpdate
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(COperationStatusTileRateChart *this, double a2)
{
  CPhysicsSmoother *v3; // rcx
  bool CanFitWaterlineCaption; // di
  double Next; // xmm6_8
  __int64 v6; // rax

  v3 = (CPhysicsSmoother *)*((_QWORD *)this + 266);
  CanFitWaterlineCaption = 0;
  if ( !v3 || (Next = CPhysicsSmoother::GetNext(v3, a2), Next <= 0.0) )
  {
    Next = 0.0;
  }
  if ( s_ShouldUpdate(0xFAu, 0, *((_QWORD *)this + 20), (ULONGLONG *)this + 20) )
  {
    if ( COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage((WCHAR *)this, Next) < 0 )
    {
      *((_WORD *)this + 752) = 0;
      *((_QWORD *)this + 187) = 0LL;
      *((_DWORD *)this + 506) = 0;
      *((_DWORD *)this + 38) = 0;
    }
    else
    {
      *((double *)this + 187) = Next;
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( *((_WORD *)this + v6 + 752) );
      *((_DWORD *)this + 506) = v6;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight(this);
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption(this);
    }
    *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  }
  else if ( *((_WORD *)this + 752) )
  {
    *((double *)this + 187) = Next;
  }
  return Next;
}
