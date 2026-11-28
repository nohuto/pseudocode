/*
 * XREFs of ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800A85A8
 * Callers:
 *     ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8D60 (-get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800A85D4 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CShareEnabledSingleton::IsEnabled(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( byte_1803866F8 )
    return !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this);
  return v1;
}
