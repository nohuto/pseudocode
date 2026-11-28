/*
 * XREFs of ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180106810
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180023630 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18007F6C0 (-GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180106BF8 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::GetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this)
{
  char v2; // bl
  unsigned __int64 v3; // rdx

  v2 = 0;
  if ( !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this) )
  {
    byte_1803F8EB8 = SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
    v2 = byte_1803F8EB8;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::DataModel::g_ShareEnabledSingleton,
      v3);
  }
  return v2;
}
