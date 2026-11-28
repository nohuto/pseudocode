/*
 * XREFs of GetSetting @ 0x180021EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetSettingImpl@$0CDJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CDJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z @ 0x180010E78 (--$GetSettingImpl@$0CDJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CDJ@$$CBUSetti.c)
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z @ 0x180014010 (-FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPlu.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ @ 0x1800213E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55773527@@@details@wil@@QEAA_NXZ @ 0x180021420 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55773527@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSetting(HSTRING string, __int64 *a2)
{
  __int64 v4; // rdx
  HSTRING v6; // rdx
  __int64 v7; // r8
  int PluginRegistrationData; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF
  __int64 v13; // [rsp+48h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55773527>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55773527>::GetImpl'::`2'::impl) )
    return SystemSettings::DataModel::Details::GetSettingImpl<569>(string, v4, a2);
  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_29053843>::GetImpl'::`2'::impl);
  v12 = 0LL;
  PluginRegistrationData = SystemSettings::DataModel::Details::FindPluginRegistrationData(
                             string,
                             v6,
                             v7,
                             (const struct SystemSettings::DataModel::SettingPluginRegistrationData *)&v13);
  if ( PluginRegistrationData >= 0 )
  {
    v9 = v13;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v13 + 40) + 8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    PluginRegistrationData = v10(v9, &v12);
    if ( PluginRegistrationData >= 0 )
    {
      v11 = v12;
      v12 = 0LL;
      *a2 = v11;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)PluginRegistrationData;
}
