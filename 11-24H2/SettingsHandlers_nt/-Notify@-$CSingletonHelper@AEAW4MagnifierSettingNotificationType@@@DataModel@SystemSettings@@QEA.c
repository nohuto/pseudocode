/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z @ 0x1800CAA4C
 * Callers:
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA490 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CC760 (-SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_4728d3e18328bf5f275dfcd0733d239e_@@@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4728d3e18328bf5f275dfcd0733d239e_@@@Z @ 0x1800C4870 (--$_Notify@V_lambda_4728d3e18328bf5f275dfcd0733d239e_@@@-$CSingletonHelper@AEAW4MagnifierSetting.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::_Notify<_lambda_4728d3e18328bf5f275dfcd0733d239e_>(
    a1,
    &v2);
}
