/*
 * XREFs of ??_EAccountsSettingsController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsController@@MEAA@XZ
 */

AccountsSettingsController *__fastcall AccountsSettingsController::`vector deleting destructor'(
        AccountsSettingsController *this,
        char a2)
{
  AccountsSettingsController::~AccountsSettingsController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
