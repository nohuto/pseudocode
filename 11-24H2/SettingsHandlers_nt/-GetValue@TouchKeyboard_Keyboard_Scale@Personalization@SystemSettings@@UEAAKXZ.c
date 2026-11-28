/*
 * XREFs of ?GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ @ 0x1801C5AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1801E8254 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::GetValue(
        SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( *((_QWORD *)this + 30) )
  {
    return *((unsigned int *)this + 62);
  }
  else
  {
    if ( (int)SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
                L"UserKeyboardScalingFactor",
                (const unsigned __int16 *)&v6,
                a4) < 0 )
      return 100;
    v4 = v6;
    if ( v6 - 20 > 0xB4 )
      return 100;
  }
  return v4;
}
