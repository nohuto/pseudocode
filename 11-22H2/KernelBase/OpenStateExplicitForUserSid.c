/*
 * XREFs of OpenStateExplicitForUserSid @ 0x180081890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800818EC @ 0x1800818EC (sub_1800818EC.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall OpenStateExplicitForUserSid(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  v7 = a1;
  v9 = 0LL;
  v5[0] = &v7;
  v5[1] = &v8;
  v5[2] = &v9;
  v2 = sub_1800818EC(v5);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800183EC((__int64)L"OpenStateExplicitForUserSid", v2);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(retaddr, 130LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  }
  RtlSetLastWin32Error((unsigned __int16)v3);
  return v9;
}
