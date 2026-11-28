/*
 * XREFs of ?HandleNotification@BackgroundChooseFit@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1800FC570
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180104B10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_180104B10.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseFit::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const WCHAR *v6; // rdx

  if ( !a2 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v6 = L"IsApplicable";
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6, a3);
    return;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    && a2 == 3 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v6 = L"Value";
    goto LABEL_6;
  }
}
