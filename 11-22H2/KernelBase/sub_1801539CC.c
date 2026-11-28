/*
 * XREFs of sub_1801539CC @ 0x1801539CC
 * Callers:
 *     sub_180151404 @ 0x180151404 (sub_180151404.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 *     sub_18015418C @ 0x18015418C (sub_18015418C.c)
 */

__int64 __fastcall sub_1801539CC(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  HKEY v5; // rcx
  PVOID *v7; // rax
  HKEY v8; // rbx
  LSTATUS ValueW; // eax
  signed int v10; // edi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v3 = sub_18006F900(v1, 1, &hKey);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = *(PVOID **)(a1 + 16);
    v8 = hKey;
    pcbData = 8;
    ValueW = RegGetValueW(hKey, 0LL, L"LastChange", 8u, 0LL, *v7, &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 == -2147024894 || !(unsigned __int8)sub_18015418C(**(FILETIME ***)(a1 + 16)) )
    {
      **(_BYTE **)(a1 + 8) = 1;
    }
    else if ( v10 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        1177,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v10,
        "RegGetValue");
      if ( v8 )
        RegCloseKey(v8);
      return (unsigned int)v10;
    }
    if ( v8 )
    {
      v5 = v8;
LABEL_19:
      RegCloseKey(v5);
    }
    return 0LL;
  }
  if ( v3 == -2147024894 )
  {
    v5 = hKey;
    **(_BYTE **)(a1 + 8) = 1;
    if ( v5 )
      goto LABEL_19;
    return 0LL;
  }
  sub_180013598((int)retaddr, 1162, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v3);
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
