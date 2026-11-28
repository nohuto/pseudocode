/*
 * XREFs of ??_GLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801998D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ @ 0x180198088 (--1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ.c)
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
