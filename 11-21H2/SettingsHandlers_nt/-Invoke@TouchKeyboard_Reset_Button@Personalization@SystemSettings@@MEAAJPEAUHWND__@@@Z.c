/*
 * XREFs of ?Invoke@TouchKeyboard_Reset_Button@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140640
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@Z @ 0x18015EC7C (--$_Notify@V_lambda_e867b6e9d5e25586aa05ce4aec449798_@@@-$CSingletonHelper@W4TouchKeyboardNotifi.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Reset_Button::Invoke(
        SystemSettings::Personalization::TouchKeyboard_Reset_Button *this,
        HWND a2)
{
  int v3; // [rsp+40h] [rbp+18h] BYREF
  int *v4; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v4 = &v3;
  HIBYTE(word_180336F3C) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Notify<_lambda_e867b6e9d5e25586aa05ce4aec449798_>(
    &SystemSettings::Personalization::g_TouchKeyboardSingleton,
    &v4);
  return 0LL;
}
