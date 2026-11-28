/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x18036CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@AccountsSettingsController@@AEAAXXZ @ 0x18036D11C (-_Close@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        struct IPopupWindow *a2)
{
  AccountsSettingsController::_Close(this);
  return 0LL;
}
