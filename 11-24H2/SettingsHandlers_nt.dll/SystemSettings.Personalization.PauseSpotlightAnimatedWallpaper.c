/*
 * XREFs of ?PauseSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z
 * Callers:
 *     ?SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?PlayPauseSpotlightVideoWallpaper@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings5@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper(
        SystemSettings::Personalization *this)
{
  char v1; // di
  unsigned int v2; // ebx
  const char *v3; // r9
  wil *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v8; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v1 = (char)this;
    v2 = 0;
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v8);
    winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings5<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>::PlayPauseSpotlightVideoWallpaper(
      &v8,
      v1);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v3);
    LODWORD(v8.lpVtbl) = wil::ResultFromCaughtException(v5);
    PersonalizeSettingsTelemetry::PauseAnimationDesktopSpotlightErrorLogging<long &,bool &>(&v8, &v7);
    return LODWORD(v8.lpVtbl);
  }
  return v2;
}
