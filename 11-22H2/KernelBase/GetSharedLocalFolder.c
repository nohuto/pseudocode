/*
 * XREFs of GetSharedLocalFolder @ 0x180151E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151610 @ 0x180151610 (sub_180151610.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall GetSharedLocalFolder(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  ULONG v5; // ecx
  _QWORD *v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v9 = a1;
  v7[0] = &v9;
  v7[1] = &v11;
  v7[2] = &v10;
  v3 = sub_180151610(v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    if ( v3 != -2147024774 || v10 )
    {
      sub_1800183EC((__int64)L"GetSharedLocalFolder", v3);
      sub_180015C60(retaddr, 320, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
      if ( (v4 & 0x1FFF0000) != 0x70000 )
        sub_180151A94(
          retaddr,
          320LL,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          v4);
      v5 = (unsigned __int16)v4;
    }
    else
    {
      v5 = 122;
    }
    RtlSetLastWin32Error(v5);
    return 0LL;
  }
}
