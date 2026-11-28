/*
 * XREFs of ?SetValue@CMouseTrailsSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BE040
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800B4914 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseTrailsSetting::SetValue(
        SystemSettings::DataModel::CMouseTrailsSetting *this,
        char a2)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF
  _BYTE *v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v4 = &v3;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&SystemSettings::DataModel::g_mouseTrailsSingleton,
    &v4);
  return 0LL;
}
