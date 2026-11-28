/*
 * XREFs of ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x180369AA0
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x18036CFCC (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F4468 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall AccountsSettingsUI::AddDescription(AccountsSettingsUI *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rdi

  if ( a2 )
  {
    if ( *a2 )
    {
      v4 = StrToID(L"eDescriptionText");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      v6 = Descendent;
      if ( Descendent )
      {
        if ( (int)DUI_SetElementTextAndAccName(Descendent, a2, 0LL) >= 0 )
          DirectUI::Element::SetLayoutPos(v6, 1);
      }
    }
  }
}
