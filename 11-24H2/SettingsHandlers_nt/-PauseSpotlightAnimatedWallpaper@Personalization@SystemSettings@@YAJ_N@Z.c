/*
 * XREFs of ?PauseSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z @ 0x1801DCC18
 * Callers:
 *     ?SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801674F0 (-SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x180153230 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?PlayPauseSpotlightVideoWallpaper@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings5@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z @ 0x1801DCC6C (-PlayPauseSpotlightVideoWallpaper@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersonaliz.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper(
        SystemSettings::Personalization *this)
{
  char v1; // di
  unsigned int v2; // ebx
  __int64 v3; // rdx
  const char *v4; // r9
  wil *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v9; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v1 = (char)this;
    v2 = 0;
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v9);
    LOBYTE(v3) = v1;
    winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings5<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>::PlayPauseSpotlightVideoWallpaper(
      &v9,
      v3);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBA,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v4);
    LODWORD(v9.__vftable) = wil::ResultFromCaughtException(v6);
    PersonalizeSettingsTelemetry::PauseAnimationDesktopSpotlightErrorLogging<long &,bool &>((int *)&v9, &v8);
    return LODWORD(v9.__vftable);
  }
  return v2;
}
