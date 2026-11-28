/*
 * XREFs of ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180225290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057AB8 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x18021E5EC (--$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$ta.c)
 *     ??$then@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_b2c6516b7233979205bb800d8155e7f5_@@@Z @ 0x18021F120 (--$then@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@@-$task@V-$cloud_store_data@UMultiTaskOthers.c)
 *     ?AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18022201C (-AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x180223BD8 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4AeroSnapNotification@MultiTasking@3@@Z @ 0x180223D30 (-Notify@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@System.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180223FEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802242CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil.c)
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z @ 0x180226A88 (-get@-$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTel.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::SetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  MultitaskingSettingsTelemetry *v11; // rcx
  __int64 *v12; // rax
  std::_Ref_count_base *v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+48h] [rbp-10h]
  int v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AeroShakeEnabled>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AeroShakeEnabled>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DisallowShaking",
         v4 ^ 1u);
  if ( v7 >= 0 )
  {
    if ( MultitaskingSettingsTelemetry::IsEnabled(v6) )
    {
      wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
        v8,
        _lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
      MultitaskingSettingsTelemetry::AeroShakeEnabledSettingChanged_(v11, v4);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    v12 = (__int64 *)wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
                       (SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *)((char *)this + 240),
                       (__int64)v17);
    *(_QWORD *)&v15 = this;
    BYTE8(v15) = v4;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::then<_lambda_b2c6516b7233979205bb800d8155e7f5_>(
      v12,
      v16,
      &v15);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v16);
    v13 = v18;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    v19 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
      (__int64)v13,
      (__int64)L"AeroShakeEnabled",
      (__int64)&v19);
  }
  return (unsigned int)v7;
}
