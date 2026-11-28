/*
 * XREFs of ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x1801E8200
 * Callers:
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x1801D00D4 (-GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801EBB40 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetRegistryKeyBoolValue(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  __int64 result; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  v7 = HIDWORD(a2);
  v6 = 0;
  result = SHRegGetBOOLWithREGSAM(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7",
             (const WCHAR *)L"IsKeyBackgroundEnabled",
             (unsigned int)a4,
             &v6);
  if ( !(_DWORD)result )
    *(_BYTE *)a3 = v6 == 1;
  return result;
}
