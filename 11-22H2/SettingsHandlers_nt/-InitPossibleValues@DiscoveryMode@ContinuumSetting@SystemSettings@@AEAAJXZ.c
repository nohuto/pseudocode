/*
 * XREFs of ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D57A8
 * Callers:
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D4A00 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D4F50 (-GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801D7290 (-SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wind.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@@QEAA_NXZ @ 0x1801D7C90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@deta.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(
        SystemSettings::ContinuumSetting::DiscoveryMode *this)
{
  int ResourceStringById; // ebx
  __int64 v3; // r14
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8
  char *v7; // rbx
  SystemSettings::DataModel *v8; // rcx
  unsigned __int16 **v9; // r8

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 312) )
  {
    v3 = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::GetImpl'::`2'::impl) )
    {
      while ( (unsigned int)v3 < 3 )
      {
        v4 = (char *)this + 24 * v3 + 240;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
        v5 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_DiscoveryModeConfigOptions2)[v3];
        *((_QWORD *)v4 + 1) = -1LL;
        *((_QWORD *)v4 + 2) = -1LL;
        v3 = (unsigned int)(v3 + 1);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, (const unsigned __int16 *)v4, v6);
        if ( ResourceStringById < 0 )
          return (unsigned int)ResourceStringById;
      }
    }
    else
    {
      while ( (unsigned int)v3 < 3 )
      {
        v7 = (char *)this + 24 * v3 + 240;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
        v8 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_DiscoveryModeConfigOptions)[v3];
        *((_QWORD *)v7 + 1) = -1LL;
        *((_QWORD *)v7 + 2) = -1LL;
        v3 = (unsigned int)(v3 + 1);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v8, (const unsigned __int16 *)v7, v9);
        if ( ResourceStringById < 0 )
          return (unsigned int)ResourceStringById;
      }
    }
    *((_BYTE *)this + 312) = 1;
  }
  return (unsigned int)ResourceStringById;
}
