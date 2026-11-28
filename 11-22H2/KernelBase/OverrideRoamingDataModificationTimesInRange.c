/*
 * XREFs of OverrideRoamingDataModificationTimesInRange @ 0x180152120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151780 @ 0x180151780 (sub_180151780.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall OverrideRoamingDataModificationTimesInRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF
  __int64 v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v9 = a1;
  v7[0] = &v9;
  v7[1] = &v10;
  v7[2] = &v11;
  v7[3] = &v12;
  v4 = sub_180151780(v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_1800183EC((__int64)L"OverrideRoamingDataModificationTimesInRange", v4);
    sub_180015C60(retaddr, 1197, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1197LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        v5);
    RtlSetLastWin32Error((unsigned __int16)v5);
    return 0LL;
  }
}
