/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18007C28C
 * Callers:
 *     ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800793D0 (-DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x180079850 (-DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z.c)
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BC90 (-HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007BE50 (-Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007D8F0 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007DFD8 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 * Callees:
 *     ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x180075990 (--$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@-$CSingletonHelper@AEAW4NarratorSettingN.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
    a1,
    &v2);
}
