/*
 * XREFs of sub_1800AABE4 @ 0x1800AABE4
 * Callers:
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 */

LSTATUS __fastcall sub_1800AABE4(HKEY *a1, const WCHAR *a2, BYTE *a3)
{
  int v3; // eax
  const BYTE *lpData; // r11
  LSTATUS result; // eax
  int v8; // eax
  int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  lpData = a3;
  v11 = 0LL;
  if ( a3 )
  {
    v8 = sub_180027FE4(a3, 0x7FFFFFFFLL, &v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_180013598((int)retaddr, 455, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v8);
      return v9;
    }
    v3 = v11 + 1;
  }
  result = RegSetValueExW(*a1, a2, 0, 1u, lpData, 2 * v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
