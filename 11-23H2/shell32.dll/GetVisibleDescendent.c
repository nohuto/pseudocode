/*
 * XREFs of ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z
 * Callers:
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall GetVisibleDescendent(struct DirectUI::Element *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 Descendent; // rax
  __int64 v4; // rdi

  v2 = 0LL;
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, a2);
  v4 = Descendent;
  if ( Descendent && (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) != -3 )
  {
    return (struct DirectUI::Element *)v4;
  }
  return (struct DirectUI::Element *)v2;
}
