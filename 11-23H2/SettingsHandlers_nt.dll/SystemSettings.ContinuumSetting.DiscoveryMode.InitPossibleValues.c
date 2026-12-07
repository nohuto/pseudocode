/*
 * XREFs of ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(
        SystemSettings::ContinuumSetting::DiscoveryMode *this)
{
  int ResourceStringById; // ebx
  __int64 v3; // r14
  char *v4; // rbx
  WCHAR *v5; // rcx
  unsigned __int16 **v6; // r8
  char *v7; // rbx
  WCHAR *v8; // rcx
  unsigned __int16 **v9; // r8

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 312) )
  {
    v3 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::GetImpl'::`2'::impl) )
    {
      while ( (unsigned int)v3 < 3 )
      {
        v4 = (char *)this + 24 * v3 + 240;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
        v5 = (WCHAR *)(&SystemSettings::ContinuumSetting::c_DiscoveryModeConfigOptions2)[v3];
        *((_QWORD *)v4 + 1) = -1LL;
        *((_QWORD *)v4 + 2) = -1LL;
        v3 = (unsigned int)(v3 + 1);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, (char **)v4, v6);
        if ( ResourceStringById < 0 )
        {
          return (unsigned int)ResourceStringById;
        }
      }
    }
    else
    {
      while ( (unsigned int)v3 < 3 )
      {
        v7 = (char *)this + 24 * v3 + 240;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
        v8 = (WCHAR *)(&SystemSettings::ContinuumSetting::c_DiscoveryModeConfigOptions)[v3];
        *((_QWORD *)v7 + 1) = -1LL;
        *((_QWORD *)v7 + 2) = -1LL;
        v3 = (unsigned int)(v3 + 1);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v8, (char **)v7, v9);
        if ( ResourceStringById < 0 )
        {
          return (unsigned int)ResourceStringById;
        }
      }
    }
    *((_BYTE *)this + 312) = 1;
  }
  return (unsigned int)ResourceStringById;
}
