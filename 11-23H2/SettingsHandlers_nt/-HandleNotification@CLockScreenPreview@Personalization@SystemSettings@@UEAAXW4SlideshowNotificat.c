/*
 * XREFs of ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18012F220
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B7D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenPreview::HandleNotification(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  const WCHAR *v7; // rdx

  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    if ( a2 != 6 )
      return;
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v7 = L"Value";
  }
  else
  {
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v7 = (const WCHAR *)&stru_1802F8538;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v7, a3);
}
