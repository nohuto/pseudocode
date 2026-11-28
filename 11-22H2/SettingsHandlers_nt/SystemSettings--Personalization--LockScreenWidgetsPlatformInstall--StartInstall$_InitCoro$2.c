/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_InitCoro$2 @ 0x180150520
 * Callers:
 *     ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x180150DE0 (-StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA-AUfire_and_f.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x180150580 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 1050) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[1049] = 0;
  return SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1(a2);
}
