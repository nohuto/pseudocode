/*
 * XREFs of ?SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z @ 0x18015C46C
 * Callers:
 *     ?SetValue@TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180140AF0 (-SetValue@TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?s_TimerCallback@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180141080 (-s_TimerCallback@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@CAXPEAU_TP_CALLBAC.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z @ 0x18016002C (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetRegistryKeyDWORDValue(
        SystemSettings::Personalization *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = (int)a3;
  result = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", a2, 4u, (BYTE *)&v4, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
