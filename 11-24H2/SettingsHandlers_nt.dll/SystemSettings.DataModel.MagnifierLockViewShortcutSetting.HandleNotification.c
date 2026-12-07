/*
 * XREFs of ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn
 */

void __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::HandleNotification(__int64 a1)
{
  char IsMagnifierMultiMonitorZoomOn; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  IsMagnifierMultiMonitorZoomOn = SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn();
  if ( *(_BYTE *)(a1 + 80) != IsMagnifierMultiMonitorZoomOn )
  {
    *(_BYTE *)(a1 + 80) = IsMagnifierMultiMonitorZoomOn;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180347370);
  }
  SystemSettings::DataModel::CInBoxATRegListSetting::HandleNotification(a1);
}
