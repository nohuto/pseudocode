/*
 * XREFs of ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B1A0
 * Callers:
 *     ?HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x18010EA00 (-HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNot.c)
 *     ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FCD0 (-SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18014A10C (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(HKEY a1)
{
  char v1; // bl
  unsigned int v2; // eax
  unsigned int v3; // edi

  v1 = (char)a1;
  v2 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
         a1,
         L"Control Panel\\Desktop",
         (const WCHAR *)L"AutoColorization",
         (char)a1);
  SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 1;
  v3 = v2;
  if ( v1 )
    UpdateWallpaperTransition(14LL);
  return v3;
}
