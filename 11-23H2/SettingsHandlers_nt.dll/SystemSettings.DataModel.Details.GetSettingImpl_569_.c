/*
 * XREFs of ??$GetSettingImpl@$0CDJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CDJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z
 * Callers:
 *     GetSetting
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::Details::GetSettingImpl<569>(HSTRING string, __int64 a2, __int64 *a3)
{
  HSTRING v5; // rdx
  __int64 v6; // r8
  int PluginRegistrationData; // ebx
  const char *v8; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  const char *StringRawBuffer; // rax
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = a2;
  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_29053843>::GetImpl'::`2'::impl);
  PluginRegistrationData = SystemSettings::DataModel::Details::FindPluginRegistrationData(
                             string,
                             v5,
                             v6,
                             (const struct SystemSettings::DataModel::SettingPluginRegistrationData *)&v16);
  if ( PluginRegistrationData >= 0 )
  {
    v15 = 0LL;
    v9 = v16;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v16 + 40) + 8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    PluginRegistrationData = v10(v9, &v15);
    if ( PluginRegistrationData >= 0 )
    {
      v12 = v15;
      v15 = 0LL;
      *a3 = v12;
      PluginRegistrationData = 0;
    }
    else
    {
      StringRawBuffer = (const char *)WindowsGetStringRawBuffer(string, 0LL);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        344LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
        (const char *)(unsigned int)PluginRegistrationData,
        (unsigned __int64)"%ls",
        StringRawBuffer);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  else
  {
    v8 = (const char *)WindowsGetStringRawBuffer(string, 0LL);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      339LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
      (const char *)(unsigned int)PluginRegistrationData,
      (unsigned __int64)"%ls",
      v8);
  }
  return (unsigned int)PluginRegistrationData;
}
