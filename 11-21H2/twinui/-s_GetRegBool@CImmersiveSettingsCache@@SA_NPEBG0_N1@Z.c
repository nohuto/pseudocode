/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x18003C838
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18003C6F0 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::s_GetRegBool(
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        unsigned __int8 a3,
        char a4)
{
  LSTATUS ValueW; // eax
  signed int v7; // edx
  unsigned __int8 v8; // al
  unsigned __int8 v9; // cl
  __int64 result; // rax
  bool v11; // zf
  DWORD v12; // [rsp+40h] [rbp-18h] BYREF
  DWORD v13[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0;
  v13[0] = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10000012u, &v12, &v14, v13);
  v7 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v7) = 13;
    }
    else if ( ValueW <= 0 )
    {
LABEL_5:
      v8 = v14;
      goto LABEL_6;
    }
LABEL_4:
    v7 = (unsigned __int16)v7 | 0x80070000;
    goto LABEL_5;
  }
  LOWORD(v7) = 13;
  if ( v12 == 4 )
  {
    if ( v14 > 1 )
      goto LABEL_4;
    v7 = 0;
    v11 = v14 == 1;
  }
  else
  {
    if ( v13[0] != 4 || (unsigned __int16)(v14 - 48) > 1u )
      goto LABEL_4;
    v7 = 0;
    v11 = (_WORD)v14 == 49;
  }
  v8 = v11;
LABEL_6:
  v9 = a3;
  if ( v7 >= 0 )
    v9 = v8;
  result = v9 ^ 1u;
  if ( !a4 )
    return v9;
  return result;
}
