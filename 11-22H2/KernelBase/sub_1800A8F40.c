/*
 * XREFs of sub_1800A8F40 @ 0x1800A8F40
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B8268 @ 0x1800B8268 (sub_1800B8268.c)
 *     sub_1800B8780 @ 0x1800B8780 (sub_1800B8780.c)
 * Callees:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_1800B8B30 @ 0x1800B8B30 (sub_1800B8B30.c)
 */

__int64 __fastcall sub_1800A8F40(HKEY *a1, const WCHAR *a2, const WCHAR *a3, bool *a4)
{
  int v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  DWORD cSubKeys; // [rsp+60h] [rbp-10h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  hKey = 0LL;
  v6 = sub_18000AF08(a1, a2, 131359LL, &hKey);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = hKey;
    *a4 = 0;
    v11 = RegDeleteValueW(v10, a3);
    v7 = v11;
    if ( v11 > 0 )
      v7 = (unsigned __int16)v11 | 0x80070000;
    if ( (unsigned int)(v7 + 2147024894) <= 1 || v7 >= 0 )
    {
      cSubKeys = 0;
      cValues = 0;
      if ( (unsigned __int8)sub_1800B8B30(&unk_180384CE0) )
      {
        v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
        if ( v12 )
        {
          v7 = sub_180012D84((int)retaddr, 82, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v12);
          goto LABEL_15;
        }
      }
      else
      {
        v13 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
        v7 = v13;
        if ( v13 < 0 )
        {
          v8 = v13;
          v9 = 86;
          goto LABEL_8;
        }
      }
      v7 = 0;
      *a4 = cValues + cSubKeys == 0;
      goto LABEL_15;
    }
    v8 = v7;
    v9 = 76;
  }
  else
  {
    v8 = v6;
    v9 = 68;
  }
LABEL_8:
  sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v8);
LABEL_15:
  sub_180085744(&hKey);
  return (unsigned int)v7;
}
