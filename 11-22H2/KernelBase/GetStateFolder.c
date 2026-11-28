/*
 * XREFs of GetStateFolder @ 0x180016DE0
 * Callers:
 *     sub_180154B14 @ 0x180154B14 (sub_180154B14.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180016E6C @ 0x180016E6C (sub_180016E6C.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 GetStateFolder(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  ULONG v5; // ecx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  v9 = a2;
  v8 = a1;
  v6[0] = &v8;
  v6[1] = &v9;
  va_copy((va_list)&v6[2], va1);
  va_copy((va_list)&v6[3], va);
  v2 = sub_180016E6C(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 != -2147024774 || v10 )
    {
      sub_1800183EC(L"GetStateFolder", (unsigned int)v2);
      sub_180015C60((int)retaddr, 279, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
        sub_180151A94(retaddr, 279LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
      v5 = (unsigned __int16)v3;
    }
    else
    {
      v5 = 122;
    }
    RtlSetLastWin32Error(v5);
    return 0LL;
  }
  else
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
}
