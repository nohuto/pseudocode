/*
 * XREFs of sub_1800A90E0 @ 0x1800A90E0
 * Callers:
 *     RegisterStateLock @ 0x1800A90A0 (RegisterStateLock.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     sub_1800869B8 @ 0x1800869B8 (sub_1800869B8.c)
 *     sub_1800A93A4 @ 0x1800A93A4 (sub_1800A93A4.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 */

__int64 __fastcall sub_1800A90E0(__int64 **a1)
{
  __int64 v1; // rcx
  int v2; // edi
  HANDLE FileW; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpFileName; // [rsp+50h] [rbp+8h] BYREF
  void *v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = **a1;
  if ( v1 )
  {
    lpFileName = 0LL;
    v2 = sub_1800A93A4(v1, &lpFileName);
    if ( v2 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        64,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        v2,
        "BuildFilename");
      sub_1800869B8((void *)lpFileName);
    }
    else
    {
      FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
      v7 = FileW;
      if ( FileW != (HANDLE)-1LL )
      {
        if ( FileW )
          CloseHandle(FileW);
        sub_1800869B8((void *)lpFileName);
        return 0LL;
      }
      v2 = sub_180151A60(retaddr, 67LL, "onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp", "get");
      sub_180013F34(&v7);
      sub_1800869B8((void *)lpFileName);
      if ( v2 >= 0 )
        return 0LL;
    }
    sub_180013598((int)retaddr, 793, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    return (unsigned int)v2;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      791,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    return 2147942406LL;
  }
}
