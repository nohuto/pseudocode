/*
 * XREFs of ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801668B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800999A0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x1801DCB64 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z @ 0x1801DD070 (-SetSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::SetValue(
        SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *this,
        unsigned __int8 a2)
{
  int v2; // edi
  bool v3; // dl
  SystemSettings::Personalization *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( SystemSettings::Personalization::IsSpotlightEnabled(this) )
  {
    LOBYTE(v4) = v2;
    v5 = SystemSettings::Personalization::SetSpotlightAnimatedWallpaper(v4, v3);
    if ( v5 < 0 )
    {
      v6 = 1677LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"AnimatedWallpaperDesktopSpotlight",
           v2);
    if ( v5 < 0 )
    {
      v6 = 1678LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
