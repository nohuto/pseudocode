/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x180371D50
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803711BC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_Close@AccountsSettingsController@@AEAAXXZ @ 0x180371D90 (-_Close@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803726C8 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  AccountsSettingsController::_StopTimers((AccountsSettingsController *)this);
  v2 = this[14];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 6));
    CSafeElementPtr<SettingsUI>::Unassign((__int64)(this + 13));
  }
}
