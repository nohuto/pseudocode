/*
 * XREFs of ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180106BCC
 * Callers:
 *     ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180107310 (-get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180106BF8 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CShareEnabledSingleton::IsEnabled(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( byte_1803F8EB8 )
    return !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this);
  return v1;
}
