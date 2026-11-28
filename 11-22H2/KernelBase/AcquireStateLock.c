/*
 * XREFs of AcquireStateLock @ 0x1800A9560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800A964C @ 0x1800A964C (sub_1800A964C.c)
 *     sub_180151A2C @ 0x180151A2C (sub_180151A2C.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall AcquireStateLock(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v4; // esi
  int v5; // ebx
  ULONG v6; // ecx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  if ( !a1 )
  {
    v5 = -2147024890;
    sub_180013598(
      (int)retaddr,
      883,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
LABEL_8:
    sub_1800183EC((__int64)L"AcquireStateLock", v5);
    sub_180015C60((int)retaddr, 909, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        909LL,
        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (unsigned int)v5);
    v6 = (unsigned __int16)v5;
    goto LABEL_4;
  }
  v5 = sub_1800A964C(a1, a2, a3);
  if ( v5 == -2147024894 )
  {
    v6 = 2;
LABEL_4:
    RtlSetLastWin32Error(v6);
    return 0LL;
  }
  if ( v5 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      889,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      v5,
      "Acquire %u timeout %u",
      v4,
      v3);
    if ( v5 == -2144272384 )
    {
      sub_180151A2C(
        retaddr,
        904LL,
        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        2150694912LL);
      v5 = -2147023537;
    }
    goto LABEL_8;
  }
  RtlSetLastWin32Error(0);
  return 1LL;
}
