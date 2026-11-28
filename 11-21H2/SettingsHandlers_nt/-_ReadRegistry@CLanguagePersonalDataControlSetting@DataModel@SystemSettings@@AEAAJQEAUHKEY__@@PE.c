/*
 * XREFs of ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x1800EDB24
 * Callers:
 *     ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800ED950 (-GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool *a5,
        BYTE *a6)
{
  bool *v6; // rdi
  BYTE *lpData; // rsi
  unsigned int v8; // ebx
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *Type; // [rsp+60h] [rbp+18h] BYREF
  const unsigned __int16 *cbData; // [rsp+68h] [rbp+20h] BYREF

  cbData = a4;
  Type = a3;
  v6 = a5;
  *a5 = 0;
  lpData = a6;
  *(_DWORD *)a6 = 0;
  v8 = 0;
  hKey = 0LL;
  Value = RegOpenKeyExW(a2, L"Software\\Microsoft\\Input\\TIPC", 0, 0x20119u, &hKey);
  if ( Value
    || (LODWORD(cbData) = 4,
        (Value = RegQueryValueExW(hKey, L"Enabled", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData)) != 0) )
  {
    if ( Value != 2 )
    {
      if ( Value > 0 )
        v8 = (unsigned __int16)Value | 0x80070000;
      else
        v8 = Value;
    }
  }
  else if ( (_DWORD)Type == 4 )
  {
    *v6 = 1;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
