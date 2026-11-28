/*
 * XREFs of ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x18036AD00
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x18036AC70 (--1AccountsSettingsButton@@UEAA@XZ.c)
 */

AccountsSettingsButton *__fastcall AccountsSettingsButton::`scalar deleting destructor'(
        AccountsSettingsButton *this,
        char a2)
{
  AccountsSettingsButton::~AccountsSettingsButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
