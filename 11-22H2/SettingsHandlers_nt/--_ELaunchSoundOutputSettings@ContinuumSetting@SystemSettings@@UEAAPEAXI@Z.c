/*
 * XREFs of ??_ELaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801D2ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D296C (--1LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::LaunchSoundOutputSettings *__fastcall SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::LaunchSoundOutputSettings *this,
        char a2)
{
  SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::~LaunchSoundOutputSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
