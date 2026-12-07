/*
 * XREFs of ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        char a2)
{
  _BYTE *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != *((_BYTE *)this + 168) )
  {
    *((_BYTE *)this + 168) = a2;
    v2 = (char *)this + 168;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)this,
      &v2);
  }
}
