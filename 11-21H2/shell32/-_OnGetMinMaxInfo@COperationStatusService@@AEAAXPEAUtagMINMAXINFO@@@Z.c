/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x18016B9F2
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1803734F0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x18016B420 (-_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x18016B5A4 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall COperationStatusService::_OnGetMinMaxInfo(COperationStatusService *this, struct tagMINMAXINFO *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  int v8; // eax
  int v9; // edx
  int Width; // eax
  LONG v11; // eax
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+3Ch] [rbp+14h]

  if ( a2 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 29);
    if ( v2 )
    {
      v5 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v2, v5);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment((DirectUI::Element **)this, (struct tagSIZE)&v12);
      v8 = COperationStatusService::_CalculateMinTileAreaHeight(this);
      v9 = v13;
      a2->ptMinTrackSize.y = v13 + v8;
      a2->ptMaxTrackSize.y = DesiredSize->cy + v9;
      Width = DirectUI::Element::GetWidth(Descendent);
      v11 = v12 + Width;
      a2->ptMaxTrackSize.x = v11;
      a2->ptMinTrackSize.x = v11;
    }
  }
}
