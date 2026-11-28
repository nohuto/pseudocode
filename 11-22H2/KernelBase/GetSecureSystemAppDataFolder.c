/*
 * XREFs of GetSecureSystemAppDataFolder @ 0x18006EE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18006EF34 @ 0x18006EF34 (sub_18006EF34.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall GetSecureSystemAppDataFolder(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  ULONG v7; // ecx
  int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 1999;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v9 = 2000;
    goto LABEL_15;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v9 = 2003;
      goto LABEL_15;
    }
  }
  else if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( !*a3 )
  {
    v5 = -2147024809;
    v9 = 2006;
LABEL_15:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    goto LABEL_19;
  }
LABEL_5:
  v4 = sub_18006EF34();
  v5 = -2147024774;
  v6 = v4;
  if ( v4 == -2147024774 )
  {
    if ( !a2 )
    {
      v7 = 122;
LABEL_8:
      RtlSetLastWin32Error(v7);
      return 0LL;
    }
LABEL_19:
    sub_1800183EC((__int64)L"GetSecureSystemAppDataFolder", v5);
    sub_180015C60((int)retaddr, 2021, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(retaddr, 2021LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    v7 = (unsigned __int16)v5;
    goto LABEL_8;
  }
  if ( v4 < 0 )
  {
    sub_180013598((int)retaddr, 2012, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
    v5 = v6;
    goto LABEL_19;
  }
  RtlSetLastWin32Error(0);
  return 1LL;
}
