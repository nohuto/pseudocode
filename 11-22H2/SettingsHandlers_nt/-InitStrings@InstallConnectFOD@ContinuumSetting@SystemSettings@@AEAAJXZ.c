/*
 * XREFs of ?InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D5918
 * Callers:
 *     ?GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D4C80 (-GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@@QEAA_NXZ @ 0x1801D7C90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@deta.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::InitStrings(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this)
{
  char *v2; // rbx
  unsigned __int16 **v3; // r8
  int ResourceStringById; // ebx
  __int64 v5; // rdx
  unsigned __int16 **v7; // r8
  char IsEnabled; // al
  char *v9; // rcx
  unsigned __int16 **v10; // r8
  unsigned __int16 **v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 320) )
  {
    v2 = (char *)this + 272;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD_ActionDescription",
                           (const unsigned __int16 *)v2,
                           v3);
    if ( ResourceStringById < 0 )
    {
      v5 = 1525LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return (unsigned int)ResourceStringById;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 296);
    *((_QWORD *)this + 38) = -1LL;
    *((_QWORD *)this + 39) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFODRestart_ActionDescription",
                           (const unsigned __int16 *)this + 148,
                           v7);
    if ( ResourceStringById < 0 )
    {
      v5 = 1526LL;
      goto LABEL_4;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::GetImpl'::`2'::impl);
    v9 = (char *)this + 248;
    if ( IsEnabled )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
      *((_QWORD *)this + 32) = -1LL;
      *((_QWORD *)this + 33) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD2_LinkText",
                             (const unsigned __int16 *)this + 124,
                             v10);
      if ( ResourceStringById < 0 )
      {
        v5 = 1529LL;
        goto LABEL_4;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
      *((_QWORD *)this + 32) = -1LL;
      *((_QWORD *)this + 33) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD_LinkText",
                             (const unsigned __int16 *)this + 124,
                             v11);
      if ( ResourceStringById < 0 )
      {
        v5 = 1533LL;
        goto LABEL_4;
      }
    }
    *((_BYTE *)this + 320) = 1;
  }
  return 0LL;
}
