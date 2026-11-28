/*
 * XREFs of QueryStateAtomValueInfo @ 0x180019090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001914C @ 0x18001914C (sub_18001914C.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall QueryStateAtomValueInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    v6 = 1833;
LABEL_10:
    sub_180013598((int)retaddr, v6, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
    goto LABEL_6;
  }
  if ( !a3 )
  {
    v4 = -2147024809;
    v6 = 1834;
    goto LABEL_10;
  }
  v4 = sub_18001914C();
  if ( v4 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  sub_180015A00(
    (int)retaddr,
    1836,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v4,
    "GetSettingInfo %ws",
    a2);
LABEL_6:
  sub_1800183EC((__int64)L"QueryStateAtomValueInfo", v4);
  sub_180015C60((int)retaddr, 1844, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(
      retaddr,
      1844LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (unsigned int)v4);
  RtlSetLastWin32Error((unsigned __int16)v4);
  return 0LL;
}
