/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsButton@@UEAA@XZ
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  SettingsButton::~SettingsButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
