/*
 * XREFs of DuplicateStateContainerHandle @ 0x180067EE0
 * Callers:
 *     sub_180154C88 @ 0x180154C88 (sub_180154C88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180067F34 @ 0x180067F34 (sub_180067F34.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall DuplicateStateContainerHandle(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v6 = 0LL;
    v2 = sub_180067F34(a1, &v6);
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_180013598((int)retaddr, 1301, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
        sub_180151A94(retaddr, 1307LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    }
    else
    {
      v1 = v6;
      LOWORD(v3) = 0;
    }
  }
  else
  {
    LOWORD(v3) = 6;
    sub_180013598(
      (int)retaddr,
      1298,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
  }
  RtlSetLastWin32Error((unsigned __int16)v3);
  return v1;
}
