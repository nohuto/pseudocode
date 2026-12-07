/*
 * XREFs of ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z
 * Callers:
 *     ??$GetSettingImpl@$0CDJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CDJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z
 *     GetSetting
 * Callees:
 *     ??$find_if@PEBUSettingPluginRegistrationData@DataModel@SystemSettings@@V_lambda_fbc265addaa3e938bf2aa1a7a9486dbb_@@@std@@YAPEBUSettingPluginRegistrationData@DataModel@SystemSettings@@PEBU123@QEBU123@V_lambda_fbc265addaa3e938bf2aa1a7a9486dbb_@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::Details::FindPluginRegistrationData(
        HSTRING string,
        HSTRING a2,
        __int64 a3,
        const struct SystemSettings::DataModel::SettingPluginRegistrationData *a4)
{
  __int64 v6; // rcx
  wchar_t **v7; // rax
  unsigned int v9; // ebx
  PCWSTR v10; // rax
  _QWORD *v11; // rax
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  __int64 length; // [rsp+60h] [rbp+18h] BYREF

  length = a3;
  *(_QWORD *)a4 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_29053843>::GetImpl'::`2'::impl) )
  {
    LODWORD(length) = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, (UINT32 *)&length);
    v13 = length;
    v7 = std::find_if<SystemSettings::DataModel::SettingPluginRegistrationData const *,_lambda_fbc265addaa3e938bf2aa1a7a9486dbb_>(
           v6,
           (wchar_t **)&off_18037E9A0,
           (__int64)&StringRawBuffer);
    if ( v7 == (wchar_t **)&off_18037E9A0 )
    {
      return 2147942487LL;
    }
    else
    {
      *(_QWORD *)a4 = v7[3];
      return 0LL;
    }
  }
  else
  {
    v9 = -2147024809;
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    v11 = bsearch_s(
            v10,
            off_18037A280,
            0x239uLL,
            0x20uLL,
            (_CoreCrtSecureSearchSortCompareFunction)_lambda_7da0d0015caa4ddcebe2def9bccb4603_::_lambda_invoker_cdecl_,
            0LL);
    if ( v11 )
    {
      v9 = 0;
      *(_QWORD *)a4 = v11[3];
    }
    return v9;
  }
}
