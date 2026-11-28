/*
 * XREFs of sub_180008EA0 @ 0x180008EA0
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 * Callees:
 *     sub_18000F0FC @ 0x18000F0FC (sub_18000F0FC.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 */

__int64 __fastcall sub_180008EA0(__int64 a1, __int64 a2, int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rbx
  LSTATUS v7; // eax
  signed int v8; // edi
  int v9; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+78h] [rbp+38h] BYREF

  hKey[0] = 0LL;
  if ( a2 && a3 )
  {
    v4 = sub_18000F0FC(a1, a2, hKey, &cbData);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_180015C60(
        retaddr,
        1676LL,
        "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (unsigned int)v4);
      sub_180085744(hKey);
      return v5;
    }
    v6 = hKey[0];
    if ( cbData )
      goto LABEL_8;
    cbData = 4;
    v7 = RegQueryValueExW(hKey[0], L"DevelopmentMode", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v8 == -2147024894 )
      goto LABEL_8;
    if ( v8 < 0 )
    {
      sub_180085744(hKey);
      return (unsigned int)v8;
    }
    v9 = 1;
    if ( Data != 1 )
LABEL_8:
      v9 = 0;
    *a3 = v9;
    if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v6);
    return 0LL;
  }
  else
  {
    sub_180085744(hKey);
    return 2147942487LL;
  }
}
