/*
 * XREFs of ?SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E14B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18008D490 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibilityRegBoolSetting::SetValue(
        SystemSettings::DataModel::AccessibilityRegBoolSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v5; // [rsp+48h] [rbp+20h] BYREF

  v2 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v4 = 1;
  v5 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v5);
  return v2;
}
