/*
 * XREFs of ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 */

void __fastcall IndividualConflictTileElement::OnEvent(
        IndividualConflictTileElement *this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rsi
  char Selected; // al
  __int64 (__fastcall *v6)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      v4 = *a2;
      if ( *a2 == *((struct DirectUI::Element **)this + 26) || v4 == *((struct DirectUI::Element **)this + 27) )
      {
        Selected = DirectUI::Element::GetSelected((__int64)*a2);
        *((_BYTE *)a2 + 16) = (int)IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
                                     this,
                                     v4,
                                     Selected == 0) >= 0;
      }
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
