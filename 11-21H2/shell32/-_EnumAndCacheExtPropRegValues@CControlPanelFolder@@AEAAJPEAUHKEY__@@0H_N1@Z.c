/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x18042B390
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x18042C14C (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x18042AF94 (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x18042C7F8 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        HDSA *this,
        HKEY hKey,
        unsigned __int64 a3,
        int a4,
        bool a5,
        bool a6)
{
  DWORD v6; // edi
  HKEY v7; // rsi
  unsigned __int64 v10; // rbx
  DWORD v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // r9d
  CControlPanelFolder *v14; // rcx
  unsigned int v15; // eax
  __int64 result; // rax
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v20[528]; // [rsp+470h] [rbp+370h] BYREF

  v6 = 0;
  v7 = (HKEY)a3;
  if ( hKey )
    v7 = hKey;
  v10 = a3 & -(__int64)(hKey != 0LL);
  do
  {
    v11 = v6;
    cchValueName = 523;
    ++v6;
    v12 = RegEnumValueW(v7, v11, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL);
    if ( !v12 )
    {
      v14 = (CControlPanelFolder *)(Type[0] - 1);
      if ( ((unsigned int)v14 & 0xFFFFFFFC) != 0 || Type[0] == 3 )
        continue;
      v15 = CControlPanelFolder::_NormalizeCplSpec(v14, ValueName, v20, v13);
      v12 = v15;
      if ( v15 )
      {
        if ( v15 == 123 )
          goto LABEL_13;
      }
      else
      {
        v12 = CControlPanelFolder::_CacheExtPropRegValName(this, a4, v20, ValueName, a5, a6);
      }
    }
    if ( v12 == 259 && v10 )
    {
      v7 = (HKEY)v10;
      v10 = 0LL;
      v6 = 0;
LABEL_13:
      v12 = 0;
    }
  }
  while ( !v12 );
  result = 0LL;
  if ( v12 != 259 )
    result = v12;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
