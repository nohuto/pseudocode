/*
 * XREFs of ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007C5A4
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007A5F0 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18007BDA0 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x180075B08 (--$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@-$CSingletonHelper@AEAW4NarratorSettingN.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int *v6; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32),
    L"DisplayWarning",
    a3);
  if ( *((_QWORD *)this + 35) != 1LL )
  {
    v5 = 3;
    v6 = &v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
      v4,
      &v6);
  }
}
