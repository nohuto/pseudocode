/*
 * XREFs of ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D848
 * Callers:
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019C710 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019CD70 (-GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019FB20 (-SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wind.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(
        unsigned __int16 **this,
        __int64 a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned __int16 **v6; // rdi
  SystemSettings::DataModel *v7; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 312) )
  {
    v5 = 0LL;
    while ( (unsigned int)v5 < 3 )
    {
      v6 = &this[3 * v5 + 30];
      if ( *v6 )
      {
        CoTaskMemFree(*v6);
        *v6 = 0LL;
      }
      v6[1] = (unsigned __int16 *)-1LL;
      v7 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_DiscoveryModeConfigOptions)[v5];
      v6[2] = (unsigned __int16 *)-1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v7, &this[3 * v5 + 30], a3);
      v5 = (unsigned int)(v5 + 1);
      if ( (int)result < 0 )
        return result;
    }
    *((_BYTE *)this + 312) = 1;
  }
  return result;
}
