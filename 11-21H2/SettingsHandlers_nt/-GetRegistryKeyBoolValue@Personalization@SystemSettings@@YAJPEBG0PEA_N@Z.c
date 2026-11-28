/*
 * XREFs of ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x18015B664
 * Callers:
 *     ?GetKeyOpacityValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x1801388F0 (-GetKeyOpacityValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSetting.c)
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18015FFC0 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetRegistryKeyBoolValue(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  __int64 result; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  v7 = HIDWORD(a2);
  v6 = 0;
  result = SHRegGetBOOL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7",
             (const WCHAR *)L"IsKeyBackgroundEnabled",
             &v6);
  if ( !(_DWORD)result )
    *(_BYTE *)a3 = v6 == 1;
  return result;
}
