/*
 * XREFs of ?OnHosted@SharableItemTile@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803942D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SharableItemTile::OnHosted(SharableItemTile *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax

  DirectUI::TouchButton::OnHosted(this, a2);
  v3 = StrToID(L"eTitle");
  *((_QWORD *)this + 48) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eDescription");
  *((_QWORD *)this + 49) = DirectUI::Element::FindDescendent(this, v4);
}
