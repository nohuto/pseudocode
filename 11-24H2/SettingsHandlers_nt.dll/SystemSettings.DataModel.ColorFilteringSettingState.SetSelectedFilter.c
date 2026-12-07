/*
 * XREFs of ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 * Callers:
 *     ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::SetSelectedFilter(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        int a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_DWORD *)this + 67) )
  {
    *((_DWORD *)this + 67) = a2;
    v2 = (unsigned int *)&v3;
    v3 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)this,
      &v2);
  }
}
