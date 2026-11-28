/*
 * XREFs of ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x1803FECF4
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180403C9C (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1804042C8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(
        DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax

  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(this[19], v2);
  v4 = Descendent;
  if ( !Descendent || !DirectUI::Element::GetEnabled(Descendent) )
  {
    v5 = this[19];
    v6 = StrToID(L"eltCancelButton");
    return DirectUI::Element::FindDescendent(v5, v6);
  }
  return v4;
}
