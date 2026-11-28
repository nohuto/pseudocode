/*
 * XREFs of sub_1801543B8 @ 0x1801543B8
 * Callers:
 *     sub_180154218 @ 0x180154218 (sub_180154218.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 */

__int64 __fastcall sub_1801543B8(_RTL_SRWLOCK *a1, unsigned int a2)
{
  int v4; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v4 = sub_180018B4C(a1, a2, (__int64)&hKey);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      585,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "GetHive %u",
      a2);
LABEL_3:
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v4;
  }
  v6 = RegDeleteTreeW(hKey, 0LL);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  v7 = sub_180019B30(
         (int)retaddr,
         588,
         (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
         v6,
         "RegDeleteTreeW %u",
         a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
      sub_180152AF4((unsigned int)v7);
    sub_180015C60((int)retaddr, 590, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v8);
    v9 = sub_180018C58(v8, 0x80073DBB);
    v4 = v9;
    if ( v9 < 0 )
      sub_180013598((int)retaddr, 590, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v9);
    goto LABEL_3;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
