/*
 * XREFs of ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+478h] [rbp+10h] BYREF

  v4 = operator new(1088LL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
