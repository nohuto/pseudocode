/*
 * XREFs of ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800BDE80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180023630 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E14F0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  unsigned __int64 v4; // rdx
  int v5; // edi

  v5 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v5 >= 0 && *(_DWORD *)(*((_QWORD *)this + 11) + 44LL) == 1 && byte_1803F65A8 != a2 )
  {
    byte_1803F65A8 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)&off_1803F64C0,
      v4);
  }
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
    (_RTL_CRITICAL_SECTION *)&off_1803F64C0,
    v4);
  return (unsigned int)v5;
}
