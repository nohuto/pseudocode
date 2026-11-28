/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ @ 0x180368C2C
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x180367A38 (--1SettingsController@@MEAA@XZ.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x180368C7C (-_Close@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180093774 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x180369964 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  SettingsController::_StopTimers((SettingsController *)this);
  v2 = this[24];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(
      v2,
      (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    CSafeElementPtr<SettingsUI>::Unassign((struct DirectUI::IElementListener *)(this + 23));
  }
}
