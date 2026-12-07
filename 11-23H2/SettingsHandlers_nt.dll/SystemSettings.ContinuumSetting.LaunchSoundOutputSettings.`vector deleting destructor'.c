/*
 * XREFs of ??_ELaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::~LaunchSoundOutputSettings(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
