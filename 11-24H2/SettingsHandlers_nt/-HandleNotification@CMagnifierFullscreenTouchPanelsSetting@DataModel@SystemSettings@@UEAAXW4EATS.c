/*
 * XREFs of ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA040
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x1800CA754 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE0FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4Repo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  char IsMagnifierInMode; // al
  unsigned int v5; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MFTPT>::GetImpl'::`2'::impl);
  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  if ( *(_BYTE *)(a1 + 40) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 40) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180351100,
      v5);
  }
  return SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(a1, a2);
}
