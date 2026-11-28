/*
 * XREFs of ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18016DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0_N@Z @ 0x18018EC10 (-SetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0_N@Z.c)
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z @ 0x180190688 (--$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@-$CSingletonHelper@W4TouchKeyboardNotifi.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::SetValue(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        unsigned __int8 a2,
        const unsigned __int16 *a3,
        bool a4)
{
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int *v7; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(a3) = a2;
  SystemSettings::Personalization::SetRegistryKeyBoolValue(
    (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
    L"IsKeyBackgroundEnabled",
    a3,
    a4);
  byte_180389720 = a2;
  v7 = &v6;
  LOBYTE(word_180389758) = 1;
  v6 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
    &SystemSettings::Personalization::g_touchKeyboardSingleton,
    &v7);
  return 0LL;
}
