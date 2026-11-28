/*
 * XREFs of ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF080
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804F5944 (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@Dir.c)
 */

void __fastcall IndividualConflictTileElement::OnEvent(IndividualConflictTileElement *this, DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rsi
  bool Selected; // al
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==(a2 + 1, &v6) )
    {
      v4 = *a2;
      if ( *a2 == *((DirectUI::Element **)this + 26) || v4 == *((struct DirectUI::Element **)this + 27) )
      {
        Selected = DirectUI::Element::GetSelected(*a2);
        *((_BYTE *)a2 + 16) = (int)IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
                                     this,
                                     v4,
                                     !Selected) >= 0;
      }
    }
  }
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
