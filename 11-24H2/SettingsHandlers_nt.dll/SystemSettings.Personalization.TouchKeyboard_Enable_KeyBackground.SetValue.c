/*
 * XREFs of ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::SetValue(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        unsigned __int8 a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+18h] BYREF

  SHRegSetBOOL(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"IsKeyBackgroundEnabled", a2);
  byte_1803FBCF0 = a2;
  v5 = (unsigned int *)&v4;
  LOBYTE(word_1803FBD28) = 1;
  v4 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    &v5);
  return 0LL;
}
