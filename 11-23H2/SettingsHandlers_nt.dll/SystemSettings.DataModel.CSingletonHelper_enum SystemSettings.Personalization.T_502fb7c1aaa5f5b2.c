/*
 * XREFs of ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@Z
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(
        RTL_SRWLOCK *a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
    a1,
    &v2);
}
