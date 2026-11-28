/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1803717E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@AccountsSettingsController@@AEAAXXZ @ 0x180371D90 (-_Close@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        struct IPopupWindow *a2)
{
  AccountsSettingsController::_Close(this);
  return 0LL;
}
