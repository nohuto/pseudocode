/*
 * XREFs of UnregisterStateLock @ 0x1800A91B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800A9278 @ 0x1800A9278 (sub_1800A9278.c)
 *     sub_1800A9328 @ 0x1800A9328 (sub_1800A9328.c)
 *     sub_1800A964C @ 0x1800A964C (sub_1800A964C.c)
 *     sub_1801512EC @ 0x1801512EC (sub_1801512EC.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall UnregisterStateLock(__int64 a1, unsigned int a2)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  int v6; // edx
  char *v7; // rcx
  PVOID *p_P; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  if ( a1 )
  {
    v3 = sub_1800A9328(a1, &P);
    if ( v3 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        78,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        v3,
        "Create");
    }
    else
    {
      v4 = P;
      p_P = &P;
      v9 = 1;
      v3 = sub_1800A964C(P, 3LL, a2);
      if ( v3 == -2147024894 )
      {
        sub_1801512EC(&p_P);
LABEL_5:
        RtlSetLastWin32Error(0);
        return 1LL;
      }
      if ( v3 >= 0 )
      {
        v7 = (char *)v4[1];
        if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v7);
        v4[1] = 0LL;
        sub_1800A9278(P);
        goto LABEL_5;
      }
      sub_180015A00(
        (int)retaddr,
        91,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        v3,
        "Acquire %u",
        a2);
      sub_1801512EC(&p_P);
    }
    v6 = 815;
  }
  else
  {
    v3 = -2147024890;
    v6 = 814;
  }
  sub_180013598((int)retaddr, v6, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  sub_1800183EC((__int64)L"UnregisterStateLock", v3);
  sub_180015C60((int)retaddr, 823, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(
      retaddr,
      823LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (unsigned int)v3);
  RtlSetLastWin32Error((unsigned __int16)v3);
  return 0LL;
}
