/*
 * XREFs of ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn @ 0x1800CA7A0 (SystemSettings--DataModel--IsMagnifierMultiMonitorZoomOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE15C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  char IsMagnifierMultiMonitorZoomOn; // al
  unsigned int v5; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  IsMagnifierMultiMonitorZoomOn = SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn();
  if ( *(_BYTE *)(a1 + 80) != IsMagnifierMultiMonitorZoomOn )
  {
    *(_BYTE *)(a1 + 80) = IsMagnifierMultiMonitorZoomOn;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180347370,
      v5);
  }
  return SystemSettings::DataModel::CInBoxATRegListSetting::HandleNotification(a1, a2);
}
