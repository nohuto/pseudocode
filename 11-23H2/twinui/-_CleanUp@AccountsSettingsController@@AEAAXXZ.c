/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x18036CB60
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036BFA8 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_Close@AccountsSettingsController@@AEAAXXZ @ 0x18036CBAC (-_Close@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180093624 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x18036D4E4 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  AccountsSettingsController::_StopTimers((AccountsSettingsController *)this);
  v2 = this[14];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(
      v2,
      (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    CSafeElementPtr<SettingsUI>::Unassign((struct DirectUI::IElementListener *)(this + 13));
  }
}
