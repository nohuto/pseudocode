/*
 * XREFs of ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXUevent_token@winrt@@@Z
 * Callers:
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
        __int64 a1,
        void *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  winrt::event<winrt::delegate<bool>>::remove((RTL_SRWLOCK *)(a1 + 472), a2);
}
