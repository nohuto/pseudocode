/*
 * XREFs of GetSystemAppDataKey @ 0x180017180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180016FCC @ 0x180016FCC (sub_180016FCC.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall GetSystemAppDataKey(__int64 a1, HKEY *a2, _WORD *a3, unsigned int *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  ULONG v8; // ecx
  int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v10 = 714;
LABEL_13:
    sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    goto LABEL_16;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v10 = 715;
    goto LABEL_13;
  }
  if ( *a4 && !a3 )
  {
    v6 = -2147024809;
    v10 = 716;
    goto LABEL_13;
  }
  v5 = sub_180016FCC(a1, a2, a3, a4);
  v6 = -2147024774;
  v7 = v5;
  if ( v5 == -2147024774 )
  {
    if ( !a3 )
    {
      v8 = 122;
LABEL_8:
      RtlSetLastWin32Error(v8);
      return 0LL;
    }
LABEL_16:
    sub_1800183EC(L"GetSystemAppDataKey", v6);
    sub_180015C60((int)retaddr, 732, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(retaddr, 732LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    v8 = (unsigned __int16)v6;
    goto LABEL_8;
  }
  if ( v5 < 0 )
  {
    sub_180013598((int)retaddr, 723, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    v6 = v7;
    goto LABEL_16;
  }
  RtlSetLastWin32Error(0);
  return 1LL;
}
