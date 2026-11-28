/*
 * XREFs of ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801A906C
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A4CF0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x1801A6040 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z @ 0x18018AEF8 (--$-R_N@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B367C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x1801B3864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IsRecommendedWidget(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2)
{
  char IsEnabled; // al
  unsigned int v4; // r8d
  const HSTRING__ *v5; // rdx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 414) != v6 )
  {
    *((_BYTE *)this + 414) = v6;
    winrt::event<winrt::delegate<bool>>::operator()<bool>((__int64)this + 472, (__int64)&v6);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl);
    v5 = &stru_1803744A0;
    if ( !IsEnabled )
      v5 = &stru_180374440;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v5, v4);
  }
}
