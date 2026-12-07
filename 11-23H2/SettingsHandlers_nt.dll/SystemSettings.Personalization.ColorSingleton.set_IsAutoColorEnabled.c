/*
 * XREFs of ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 * Callers:
 *     ?HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z
 *     ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(HKEY a1)
{
  char v1; // bl
  unsigned int v2; // edi
  SystemSettings::Personalization::ColorSingleton *v3; // rcx

  v1 = (char)a1;
  v2 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
         a1,
         L"Control Panel\\Desktop",
         L"AutoColorization",
         (char)a1);
  SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v3);
  if ( v1 )
  {
    UpdateWallpaperTransition(14LL, 0xFFFFFFFFLL);
  }
  return v2;
}
