/*
 * XREFs of ?Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x180150DE0 (-StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA-AUfire_and_f.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::Invoke(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        HWND a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall(this, &v3);
  return 0LL;
}
