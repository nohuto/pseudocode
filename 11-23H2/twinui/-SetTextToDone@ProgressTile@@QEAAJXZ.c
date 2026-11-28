/*
 * XREFs of ?SetTextToDone@ProgressTile@@QEAAJXZ @ 0x18038F524
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x18038B138 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall ProgressTile::SetTextToDone(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  double result; // xmm0_8
  int v5; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax

  v2 = StrToID(L"eDone");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( v5 >= 0 )
  {
    v6 = StrToID(L"eProgressBar");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    return DirectUI::Element::SetLayoutPos(v7, -3);
  }
  return result;
}
