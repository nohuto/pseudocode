/*
 * XREFs of SetStateVersion @ 0x180152480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18015157C @ 0x18015157C (sub_18015157C.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall SetStateVersion(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a1;
  v5[0] = &v7;
  v5[1] = (__int64 *)&v8;
  v2 = sub_18015157C(v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_1800183EC((__int64)L"SetStateVersion", v2);
    sub_180015C60(retaddr, 238, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(retaddr, 238LL, (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    RtlSetLastWin32Error((unsigned __int16)v3);
    return 0LL;
  }
}
