/*
 * XREFs of ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x1805BDCEC
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1805BD780 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1805BE0E8 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPrepareDiscDialog::_IsUdfSelected(CPrepareDiscDialog *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v2 = StrToID(L"udf");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetSelected(Descendent);
}
