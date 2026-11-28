/*
 * XREFs of ?OnHosted@SharableItemSelectorButton@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180396220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SharableItemSelectorButton::OnHosted(SharableItemSelectorButton *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax

  DirectUI::TouchButton::OnHosted(this, a2);
  v3 = StrToID(L"eGlyph");
  *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eTitle");
  *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v4);
}
