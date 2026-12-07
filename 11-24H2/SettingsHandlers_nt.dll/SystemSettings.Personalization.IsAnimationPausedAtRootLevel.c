/*
 * XREFs of ?IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall SystemSettings::Personalization::IsAnimationPausedAtRootLevel(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                L"AnimatedWallpaperPausedByDefinition",
                a4,
                &v5) >= 0
      && v5 != 0;
}
