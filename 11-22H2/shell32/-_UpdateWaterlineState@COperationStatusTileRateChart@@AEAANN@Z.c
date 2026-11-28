/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1801BDB10
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1801BC752 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801B9C0C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BAABC (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x1801BD9B8 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     s_ShouldUpdate @ 0x1801BDED0 (s_ShouldUpdate.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1801D5BE0 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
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
    Next = 0.0;
  if ( (unsigned __int8)s_ShouldUpdate(250LL, 0LL, *((_QWORD *)this + 20), (char *)this + 160) )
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
        ++v6;
      while ( *((_WORD *)this + v6 + 752) );
      *((_DWORD *)this + 506) = v6;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight(this);
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
    }
    *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  }
  else if ( *((_WORD *)this + 752) )
  {
    *((double *)this + 187) = Next;
  }
  return Next;
}
