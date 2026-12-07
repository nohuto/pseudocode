/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ??$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$then@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@Z
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  signed int Error; // ebx
  MultitaskingSettingsTelemetry *v7; // rcx
  Concurrency::details::_Task_impl_base **v8; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-10h]

  Error = 0;
  if ( stru_18038A478.Data4[1] != a2 )
  {
    stru_18038A478.Data4[1] = stru_18038A478.Data4[1] == 0;
    if ( SystemParametersInfoW(0x83u, a2, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)SystemSettings::MultiTasking::g_AeroSnapSingleton);
      if ( MultitaskingSettingsTelemetry::IsEnabled() )
      {
        MultitaskingSettingsTelemetry::Instance();
        MultitaskingSettingsTelemetry::AeroSnapSettingChanged_(v7, a2);
      }
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( Error >= 0 )
  {
    v8 = (Concurrency::details::_Task_impl_base **)wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::SnapWindows>(
                                                     (SystemSettings::MultiTasking::MultiTaskingAeroSnap *)((char *)this + 240),
                                                     &v12);
    *(_QWORD *)&v10 = this;
    BYTE8(v10) = a2;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::then<_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_>(
      v8,
      v11,
      &v10);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v11);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
  }
  return (unsigned int)Error;
}
