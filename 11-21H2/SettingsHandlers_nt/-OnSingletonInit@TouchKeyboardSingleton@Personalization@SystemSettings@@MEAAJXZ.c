/*
 * XREFs of ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18015FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x18015B664 (-GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z.c)
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  char v5; // bl
  int RegistryKeyDWORDValue; // eax
  SystemSettings::Personalization *v7; // rcx
  bool *v8; // r9
  const unsigned __int16 *v9; // rdx
  unsigned __int16 *v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  LODWORD(v11) = 0;
  RegistryKeyDWORDValue = SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                            L"Software\\Microsoft\\TabletTip\\1.7",
                            L"SelectedThemeIndex",
                            (unsigned __int16 *)&v11,
                            a4);
  v9 = 0LL;
  if ( RegistryKeyDWORDValue >= 0 )
    v9 = (const unsigned __int16 *)(unsigned int)v11;
  *((_DWORD *)this + 42) = (_DWORD)v9;
  if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(v7, v9, (unsigned __int16 *)&v11, v8) < 0
    || (_BYTE)v11 )
  {
    v5 = 1;
  }
  *((_BYTE *)this + 172) = v5;
  return 0LL;
}
