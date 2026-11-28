/*
 * XREFs of EnumerateStateContainerItems @ 0x1800179F0
 * Callers:
 *     sub_180154C88 @ 0x180154C88 (sub_180154C88.c)
 *     sub_1801556E4 @ 0x1801556E4 (sub_1801556E4.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180018878 @ 0x180018878 (sub_180018878.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 EnumerateStateContainerItems(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  v8 = a2;
  v7 = a1;
  v5[0] = &v7;
  v5[1] = &v8;
  va_copy((va_list)&v5[2], va1);
  va_copy((va_list)&v5[3], va);
  v2 = sub_180018878(v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    if ( (v2 != -2147024774 || v9) && v2 != -2147024637 )
    {
      sub_1800183EC(L"EnumerateStateContainerItems", (unsigned int)v2);
      if ( v3 != -2147024774 )
      {
        sub_180015C60(
          (int)retaddr,
          1575,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          v3);
        if ( (v3 & 0x1FFF0000) != 0x70000 )
          sub_180151A94(retaddr, 1575LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
      }
    }
    RtlSetLastWin32Error((unsigned __int16)v3);
    return 0LL;
  }
}
