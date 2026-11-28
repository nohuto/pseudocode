/*
 * XREFs of ?UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800712C4
 * Callers:
 *     ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180070920 (-GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180071150 (-SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@Z @ 0x18006F660 (--$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@-$CSingletonHelper@W4KeyboardNotificatio.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateBounceDelayState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        bool a2,
        char a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)this;
  if ( byte_1803847AB != a2 || a3 )
  {
    byte_1803847AB = a2;
    v3 = (unsigned int *)&v4;
    v4 = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Notify<_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_>(
      (__int64)qword_180384700,
      &v3);
  }
}
