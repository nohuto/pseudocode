/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z @ 0x18036B970
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsButton@@UEAA@XZ @ 0x18036B894 (--1SettingsButton@@UEAA@XZ.c)
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  SettingsButton::~SettingsButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
