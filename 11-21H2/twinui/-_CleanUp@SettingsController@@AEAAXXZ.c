/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18036D900
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x18036C710 (--1SettingsController@@MEAA@XZ.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18036D944 (-_Close@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18036E628 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  SettingsController::_StopTimers((SettingsController *)this);
  v2 = this[24];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 6));
    CSafeElementPtr<SettingsUI>::Unassign((__int64)(this + 23));
  }
}
