/*
 * XREFs of ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x18018A480
 * Callers:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18011AAF8 (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011F5D0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180188BDC (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(char a1, char a2)
{
  int v2; // r8d
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  v3 = 0;
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = a1 != 0;
  if ( a2 )
  {
    LOBYTE(v3) = a1 != 0;
    if ( v2 != v3 )
    {
      v4 = 3;
      v5 = (unsigned int *)&v4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        &v5);
    }
  }
}
