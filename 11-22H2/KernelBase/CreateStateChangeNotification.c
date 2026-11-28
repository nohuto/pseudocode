/*
 * XREFs of CreateStateChangeNotification @ 0x18006F730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18006F784 @ 0x18006F784 (sub_18006F784.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall CreateStateChangeNotification(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // edx
  int v6; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    v2 = sub_18006F784(a1, &v8);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v1 = v8;
      LOWORD(v3) = 0;
      goto LABEL_4;
    }
    v6 = v2;
    v5 = 1023;
  }
  else
  {
    v3 = -2147024890;
    v5 = 1017;
    v6 = -2147024890;
  }
  sub_180013598((int)retaddr, v5, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
  sub_1800183EC((__int64)L"CreateStateChangeNotification", v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 1033LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
LABEL_4:
  RtlSetLastWin32Error((unsigned __int16)v3);
  return v1;
}
