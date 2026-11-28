/*
 * XREFs of ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800A8664
 * Callers:
 *     ?Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800A7900 (-Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800A8068 (-RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A87F0 (-SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::SetGain(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        int a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_DWORD *)this + 69) )
  {
    *((_DWORD *)this + 69) = a2;
    v2 = (unsigned int *)&v3;
    v3 = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)this,
      &v2);
  }
}
