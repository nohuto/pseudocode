/*
 * XREFs of OpenState @ 0x18006E330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18006E398 @ 0x18006E398 (sub_18006E398.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 OpenState()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v0 = sub_18006E398(&v5);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v2 = v5;
    LOWORD(v1) = 0;
  }
  else
  {
    sub_1800183EC((__int64)L"OpenState", v0);
    v2 = 0LL;
    if ( (v1 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(retaddr, 62LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v1);
  }
  RtlSetLastWin32Error((unsigned __int16)v1);
  return v2;
}
