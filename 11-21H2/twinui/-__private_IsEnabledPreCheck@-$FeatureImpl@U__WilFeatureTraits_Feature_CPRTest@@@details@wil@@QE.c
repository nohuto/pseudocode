/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18020F990 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 *     ??$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180213E0C (--$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@.c)
 *     ??0DimensionInfo@CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180214368 (--0DimensionInfo@CMiracastBannerExperienceManager@@QEAA@XZ.c)
 *     ??0HotzoneInfo@CMiracastBannerExperienceManager@@QEAA@XZ @ 0x1802143CC (--0HotzoneInfo@CMiracastBannerExperienceManager@@QEAA@XZ.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180215CC0 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216058 (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216454 (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1802169EC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021070C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4Reporting.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
        __int64 a1,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::ReportUsage(a1, a2);
  return 1;
}
