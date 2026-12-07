/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@AccountsSettingsController@@AEAAXXZ
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        struct IPopupWindow *a2)
{
  AccountsSettingsController::_Close(this);
  return 0LL;
}
