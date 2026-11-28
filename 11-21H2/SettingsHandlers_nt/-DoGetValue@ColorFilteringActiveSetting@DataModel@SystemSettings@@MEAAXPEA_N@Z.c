/*
 * XREFs of ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18005E9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180058F30 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18007F2E0 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoGetValue(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this,
        bool *a2)
{
  __int64 v4; // rcx
  _BYTE *v5; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(this, a2);
  v4 = *((_QWORD *)this + 35);
  if ( *a2 != *(_BYTE *)(v4 + 168) )
  {
    *(_BYTE *)(v4 + 168) = *a2;
    v5 = (_BYTE *)(v4 + 168);
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(v4, &v5);
  }
}
