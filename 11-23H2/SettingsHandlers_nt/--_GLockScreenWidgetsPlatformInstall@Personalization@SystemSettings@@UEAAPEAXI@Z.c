/*
 * XREFs of ??_GLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ @ 0x180140094 (--1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::~LockScreenWidgetsPlatformInstall(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
