/*
 * XREFs of ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$then@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_b2c6516b7233979205bb800d8155e7f5_@@@Z
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::SetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        unsigned __int8 a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  MultitaskingSettingsTelemetry *v7; // rcx
  __int64 *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-10h]

  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DisallowShaking",
         a2 ^ 1u);
  if ( v4 >= 0 )
  {
    if ( MultitaskingSettingsTelemetry::IsEnabled() )
    {
      MultitaskingSettingsTelemetry::Instance();
      MultitaskingSettingsTelemetry::AeroShakeEnabledSettingChanged_(v7, a2);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    v8 = wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
           (SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *)((char *)this + 240),
           &v12);
    *(_QWORD *)&v10 = this;
    BYTE8(v10) = a2;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::then<_lambda_b2c6516b7233979205bb800d8155e7f5_>(
      v8,
      v11,
      &v10);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v11);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
  }
  return (unsigned int)v4;
}
