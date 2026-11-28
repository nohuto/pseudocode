/*
 * XREFs of SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn @ 0x1800CA7A0
 * Callers:
 *     ??0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C55D8 (--0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA5A0 (-HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateTy.c)
 *     ?get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE850 (-get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE15C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4Repor.c)
 */

bool SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn()
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled();
}
