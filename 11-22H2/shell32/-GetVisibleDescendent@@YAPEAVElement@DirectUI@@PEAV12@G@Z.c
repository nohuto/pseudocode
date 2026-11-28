/*
 * XREFs of ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803F70B4
 * Callers:
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x180401C34 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1804044BC (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x180404AE8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall GetVisibleDescendent(struct DirectUI::Element *a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi

  v2 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(a1, a2);
  v4 = Descendent;
  if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    return v4;
  return (struct DirectUI::Element *)v2;
}
