/*
 * XREFs of ?OnHosted@SharableItemTile@@UEAAXPEAVElement@DirectUI@@@Z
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
  v3 = StrToID((__int64)L"eTitle");
  *((_QWORD *)this + 48) = DirectUI::Element::FindDescendent((__int64)this, v3);
  v4 = StrToID((__int64)L"eDescription");
  *((_QWORD *)this + 49) = DirectUI::Element::FindDescendent((__int64)this, v4);
}
