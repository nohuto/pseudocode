/*
 * XREFs of ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800A83F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003F210 (-GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800A85D4 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::GetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this)
{
  char v2; // bl

  v2 = 0;
  if ( !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this) )
    return SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
  return v2;
}
