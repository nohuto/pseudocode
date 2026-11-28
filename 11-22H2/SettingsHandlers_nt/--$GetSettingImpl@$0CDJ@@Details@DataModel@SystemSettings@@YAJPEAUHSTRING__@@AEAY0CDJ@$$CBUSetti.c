/*
 * XREFs of ??$GetSettingImpl@$0CDJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CDJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z @ 0x180010E78
 * Callers:
 *     GetSetting @ 0x180021EA0 (GetSetting.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z @ 0x180014010 (-FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPlu.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001EDF0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ @ 0x1800213E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::Details::GetSettingImpl<569>(HSTRING string, __int64 a2, __int64 *a3)
{
  HSTRING v5; // rdx
  unsigned __int64 v6; // r8
  int PluginRegistrationData; // ebx
  const char *v8; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  const char *StringRawBuffer; // rax
  __int64 v12; // rax
  const struct SystemSettings::DataModel::SettingDBItem **v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v16 = a2;
  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_29053843>::GetImpl'::`2'::impl);
  PluginRegistrationData = SystemSettings::DataModel::Details::FindPluginRegistrationData(
                             string,
                             v5,
                             v6,
                             (const struct SystemSettings::DataModel::SettingPluginRegistrationData *)&v17,
                             v14);
  if ( PluginRegistrationData >= 0 )
  {
    v16 = 0LL;
    v9 = v17;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v17 + 40) + 8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    PluginRegistrationData = v10(v9, &v16);
    if ( PluginRegistrationData >= 0 )
    {
      v12 = v16;
      v16 = 0LL;
      *a3 = v12;
      PluginRegistrationData = 0;
    }
    else
    {
      StringRawBuffer = (const char *)WindowsGetStringRawBuffer(string, 0LL);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x158,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
        (const char *)(unsigned int)PluginRegistrationData,
        (int)"%ls",
        StringRawBuffer);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    v8 = (const char *)WindowsGetStringRawBuffer(string, 0LL);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x153,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
      (const char *)(unsigned int)PluginRegistrationData,
      (int)"%ls",
      v8);
  }
  return (unsigned int)PluginRegistrationData;
}
