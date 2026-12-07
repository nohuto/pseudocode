/*
 * XREFs of ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
bool __fastcall SystemSettings::Personalization::IsSpotlightEnabled(SystemSettings::Personalization *this)
{
  bool v1; // bl
  struct IUnknown v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !SystemSettings::Personalization::IsSpotlightAllowed(this) )
  {
    return 0;
  }
  winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v3);
  v1 = (unsigned int)_lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v3) == 1;
  PersonalizeSettingsTelemetry::TraceLoggingInfo("IsSpotlightEnabled - Undocked =%d", v1);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v3);
  return v1;
}
