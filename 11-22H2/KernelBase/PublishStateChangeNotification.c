/*
 * XREFs of PublishStateChangeNotification @ 0x1801521F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1801514D8 @ 0x1801514D8 (sub_1801514D8.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall PublishStateChangeNotification(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  WNF_STATE_NAME **v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  v6 = (WNF_STATE_NAME **)&v5;
  v1 = sub_1801514D8(&v6);
  v2 = v1;
  if ( v1 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_1800183EC((__int64)L"PublishStateChangeNotification", v1);
    sub_180015C60(retaddr, 1076, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1076LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        v2);
    RtlSetLastWin32Error((unsigned __int16)v2);
    return 0LL;
  }
}
