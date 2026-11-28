/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z @ 0x180366C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsButton@@UEAA@XZ @ 0x180366B94 (--1SettingsButton@@UEAA@XZ.c)
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  SettingsButton::~SettingsButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
