/*
 * XREFs of GetStateRootFolderBase @ 0x180082520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800825C8 @ 0x1800825C8 (sub_1800825C8.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall GetStateRootFolderBase(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  int v5; // ebx
  int v6; // esi
  ULONG v8; // ecx
  int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 445;
    goto LABEL_16;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v9 = 446;
    goto LABEL_16;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v9 = 449;
      goto LABEL_16;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v9 = 452;
LABEL_16:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    goto LABEL_20;
  }
LABEL_6:
  v4 = sub_1800825C8();
  v5 = -2147024774;
  v6 = v4;
  if ( v4 == -2147024774 )
  {
    if ( !a2 )
    {
      v8 = 122;
      goto LABEL_13;
    }
  }
  else
  {
    if ( v4 >= 0 )
    {
LABEL_8:
      RtlSetLastWin32Error(0);
      return 1LL;
    }
    sub_180013598((int)retaddr, 458, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
    v5 = v6;
  }
LABEL_20:
  sub_1800183EC((__int64)L"GetStateRootFolderBase", v5);
  if ( v5 >= 0 )
    goto LABEL_8;
  sub_180015C60((int)retaddr, 467, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
  if ( (v5 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(
      retaddr,
      467LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (unsigned int)v5);
  v8 = (unsigned __int16)v5;
LABEL_13:
  RtlSetLastWin32Error(v8);
  return 0LL;
}
