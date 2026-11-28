/*
 * XREFs of ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180140A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z @ 0x18015EC7C (--$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@-$CSingletonHelper@W4TouchKeyboardNotifi.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::SetValue(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        unsigned __int8 a2)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int *v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  _RegSetKeyValue(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\TabletTip\\1.7",
    (const WCHAR *)L"IsKeyBackgroundEnabled",
    4u,
    (BYTE *)&v4,
    4u);
  LOBYTE(word_180336F3C) = a2;
  v5 = &v4;
  HIBYTE(word_180336F3C) = 1;
  v4 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
    &SystemSettings::Personalization::g_TouchKeyboardSingleton,
    &v5);
  return 0LL;
}
