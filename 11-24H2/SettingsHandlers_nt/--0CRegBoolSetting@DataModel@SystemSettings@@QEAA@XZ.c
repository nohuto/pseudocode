/*
 * XREFs of ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076710
 * Callers:
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180075D4C (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180075F20 (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C0420 (--$Make@VCRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRe.c)
 *     ??0AccessibilityRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DED64 (--0AccessibilityRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180105778 (--0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801058B8 (--0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ScoobeToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180107AD4 (--0ScoobeToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0AIWallpaper@Personalization@SystemSettings@@QEAA@XZ @ 0x18015C58C (--0AIWallpaper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@QEAA@XZ @ 0x18015C61C (--0AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x18015C938 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x18015C9C8 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@QEAA@XZ @ 0x18015CD04 (--0PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@@12@XZ @ 0x18017D3D0 (--$Make@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ??$Make@VSearchAboveLock@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSearchAboveLock@Personalization@SystemSettings@@@12@XZ @ 0x18017D51C (--$Make@VSearchAboveLock@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ @ 0x18017D74C (--0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ @ 0x18017D8E4 (--0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ @ 0x1801854C4 (--0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180185554 (--0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x180185704 (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ @ 0x1801857A0 (--0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180195FDC (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801963EC (--0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x1801BE70C (--0TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@@12@XZ @ 0x180206A00 (--$Make@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180059978 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  this->Ptr = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
