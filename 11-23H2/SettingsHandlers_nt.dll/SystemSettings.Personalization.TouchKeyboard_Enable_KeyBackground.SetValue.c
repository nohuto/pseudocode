/*
 * XREFs of ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z
 *     ?SetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0_N@Z
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::SetValue(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        unsigned __int8 a2,
        const unsigned __int16 *a3)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(a3) = a2;
  SystemSettings::Personalization::SetRegistryKeyBoolValue(
    (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
    L"IsKeyBackgroundEnabled",
    a3);
  byte_180389720 = a2;
  v6 = (unsigned int *)&v5;
  LOBYTE(word_180389758) = 1;
  v5 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
    (__int64)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    &v6);
  return 0LL;
}
