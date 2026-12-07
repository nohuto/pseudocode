/*
 * XREFs of ?get_IsEnabled@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::get_IsEnabled(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v5; // rdx
  SystemSettings::Personalization *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  *a2 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
              L"AnimatedWallpaperDesktopSpotlight",
              a4,
              &v10) >= 0
    && v10
    && !SystemSettings::Personalization::IsAnimationPausedAtRootLevel(v6, v5, v7, v8) )
  {
    *a2 = 1;
  }
  return 0LL;
}
