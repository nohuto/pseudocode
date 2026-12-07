/*
 * XREFs of ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z
 * Callers:
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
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
             L"IsKeyBackgroundEnabled",
             (unsigned int)a4,
             &v6);
  if ( !(_DWORD)result )
  {
    *(_BYTE *)a3 = v6 == 1;
  }
  return result;
}
