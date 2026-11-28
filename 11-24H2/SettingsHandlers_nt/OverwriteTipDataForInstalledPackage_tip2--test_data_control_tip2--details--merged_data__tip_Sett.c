/*
 * XREFs of OverwriteTipDataForInstalledPackage_tip2::test_data_control_tip2::details::merged_data__tip_SettingsStoreAppInstallerTest__tip_SettingsStoreAppInstallerTest_____ @ 0x18018C594
 * Callers:
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1 @ 0x1801B1B60 (LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55572331@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B35B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55572331@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall OverwriteTipDataForInstalledPackage_tip2::test_data_control_tip2::details::merged_data__tip_SettingsStoreAppInstallerTest__tip_SettingsStoreAppInstallerTest_____(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55572331>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55572331>::GetImpl'::`2'::impl);
  *(_DWORD *)(*a1 + 296) = 6;
  *(_BYTE *)(*a1 + 272) = 1;
  *(_QWORD *)(*a1 + 300) = *a2;
  result = *a1;
  *(_DWORD *)(*a1 + 288) = 1;
  return result;
}
