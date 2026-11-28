/*
 * XREFs of ?UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800C22A0
 * Callers:
 *     ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800C1950 (-GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C2110 (-SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateBounceDelayState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2,
        char a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)this;
  if ( HIBYTE(dword_1803F70F8) != a2 || a3 )
  {
    HIBYTE(dword_1803F70F8) = a2;
    v3 = (unsigned int *)&v4;
    v4 = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)&qword_1803F7010,
      &v3);
  }
}
