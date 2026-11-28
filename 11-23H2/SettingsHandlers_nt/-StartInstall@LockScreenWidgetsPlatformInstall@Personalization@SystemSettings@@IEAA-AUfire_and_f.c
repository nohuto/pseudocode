/*
 * XREFs of ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x180150DE0
 * Callers:
 *     ?Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B3B0 (-Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_InitCoro$2 @ 0x180150520 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall(
        __int64 a1,
        _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+468h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x422uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
