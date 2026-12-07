/*
 * XREFs of ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(
        SystemSettings::Personalization::ColorSingleton *this)
{
  if ( qword_180387F88 )
  {
    *(_BYTE *)(qword_180387F88 + 16) = 1;
  }
}
