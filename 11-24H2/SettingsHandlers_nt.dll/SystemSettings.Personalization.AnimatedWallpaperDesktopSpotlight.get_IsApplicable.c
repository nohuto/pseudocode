/*
 * XREFs of ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::get_IsApplicable(
        SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *this,
        enum BackgroundType *a2)
{
  SystemSettings::Personalization *v3; // rcx
  bool *v4; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  *(_BYTE *)a2 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v9, a2);
  if ( v9 == 3 && SystemSettings::Personalization::IsVideoWallpaperSupported(v3) )
  {
    LOBYTE(v9) = 1;
    IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v9, v4);
    v6 = IsWallpaperEnabled;
    if ( IsWallpaperEnabled < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1657LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)IsWallpaperEnabled);
      return v6;
    }
    *(_BYTE *)a2 = v9;
  }
  return 0LL;
}
