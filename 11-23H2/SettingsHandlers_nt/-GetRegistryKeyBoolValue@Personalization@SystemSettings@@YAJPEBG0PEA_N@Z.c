/*
 * XREFs of ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x18018DB00
 * Callers:
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x180174710 (-GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180191740 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetRegistryKeyBoolValue(
        const WCHAR *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  __int64 result; // rax
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  result = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, this, a2, (unsigned int)a4, &v6);
  if ( !(_DWORD)result )
    *(_BYTE *)a3 = v6 == 1;
  return result;
}
