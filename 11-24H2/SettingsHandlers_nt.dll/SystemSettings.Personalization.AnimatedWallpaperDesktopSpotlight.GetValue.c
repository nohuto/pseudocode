/*
 * XREFs of ?GetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetCurrentValueAnimatedWallpapersDesktopSpotlight@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ
 */

char __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::GetValue(
        SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *this)
{
  char v1; // bl
  bool Value; // [rsp+38h] [rbp+10h] BYREF

  Value = SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
  v1 = Value;
  PersonalizeSettingsTelemetry::GetCurrentValueAnimatedWallpapersDesktopSpotlight<bool &>((char *)&Value);
  return v1;
}
