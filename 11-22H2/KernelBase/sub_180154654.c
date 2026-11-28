/*
 * XREFs of sub_180154654 @ 0x180154654
 * Callers:
 *     sub_18015157C @ 0x18015157C (sub_18015157C.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1801528AC @ 0x1801528AC (sub_1801528AC.c)
 */

__int64 __fastcall sub_180154654(__int64 a1, int a2)
{
  int v3; // ebx
  int v5; // eax
  bool v6; // sf
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  if ( !*(_QWORD *)(a1 + 176) )
  {
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v3 = sub_180018B4C((_RTL_SRWLOCK *)a1, 2u, (__int64)&hKey);
    if ( v3 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        421,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v3,
        "GetHive %u",
        Data);
      if ( hKey )
        RegCloseKey(hKey);
      return (unsigned int)v3;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v5 = RegSetValueExW(*(HKEY *)(a1 + 176), L"Version", 0, 4u, (const BYTE *)&Data, 4u);
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v6 = v5 < 0;
  }
  if ( !v6 )
    return 0LL;
  sub_1801528AC((__int64)L"StateSpace::SetStateVersion", v5);
  return sub_180015AB8(
           (int)retaddr,
           430,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           15802,
           "RegSetValueExW %u",
           Data);
}
