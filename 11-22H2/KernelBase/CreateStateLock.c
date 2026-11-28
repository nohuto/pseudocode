/*
 * XREFs of CreateStateLock @ 0x1800A92E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800A9328 @ 0x1800A9328 (sub_1800A9328.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall CreateStateLock(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a1 )
  {
    v1 = sub_1800A9328(a1, &v7);
    v2 = v1;
    if ( v1 >= 0 )
    {
      LOWORD(v2) = 0;
      goto LABEL_4;
    }
    v5 = v1;
    v4 = 839;
  }
  else
  {
    v2 = -2147024890;
    v4 = 837;
    v5 = -2147024890;
  }
  sub_180013598((int)retaddr, v4, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
  sub_1800183EC((__int64)L"CreateStateLock", v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 847LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
LABEL_4:
  RtlSetLastWin32Error((unsigned __int16)v2);
  return v7;
}
