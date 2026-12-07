/*
 * XREFs of ??_GAccountsSettingsButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsButton@@UEAA@XZ
 */

AccountsSettingsButton *__fastcall AccountsSettingsButton::`scalar deleting destructor'(
        AccountsSettingsButton *this,
        char a2)
{
  AccountsSettingsButton::~AccountsSettingsButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
