/*
 * XREFs of sub_180018B4C @ 0x180018B4C
 * Callers:
 *     sub_180018A50 @ 0x180018A50 (sub_180018A50.c)
 *     sub_180153F30 @ 0x180153F30 (sub_180153F30.c)
 *     sub_180154218 @ 0x180154218 (sub_180154218.c)
 *     sub_1801543B8 @ 0x1801543B8 (sub_1801543B8.c)
 *     sub_180154654 @ 0x180154654 (sub_180154654.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_180152834 @ 0x180152834 (sub_180152834.c)
 *     sub_1801528AC @ 0x1801528AC (sub_1801528AC.c)
 *     sub_1801536B8 @ 0x1801536B8 (sub_1801536B8.c)
 */

__int64 __fastcall sub_180018B4C(_RTL_SRWLOCK *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rsi
  wchar_t *v7; // r14
  int Key; // eax
  unsigned int v9; // ebx
  int v11; // r14d
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18[6]; // [rsp+58h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  void *v22; // [rsp+A8h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = 21LL;
  }
  else
  {
    if ( a2 != 2 )
      return sub_180012D84(
               (int)retaddr,
               1100,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               87);
    v6 = 22LL;
  }
  if ( !a1[v6].Ptr )
  {
    RtlAcquireSRWLockExclusive(a1 + 23);
    if ( !a1[v6].Ptr )
    {
      v22 = 0LL;
      v11 = sub_18006ED20(a1, a2, &v22);
      if ( v11 < 0 )
      {
        sub_180015A00(
          (int)retaddr,
          1113,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          v11,
          "LoadHive %u",
          a2);
        RtlReleaseSRWLockExclusive(a1 + 23);
        return (unsigned int)v11;
      }
      a1[v6].Ptr = v22;
    }
    RtlReleaseSRWLockExclusive(a1 + 23);
  }
  v7 = *(&off_1801B6258 + 5 * a2 - 5);
  Key = RegCreateKeyExInternalW(a1[v6].Ptr, v7, 0LL, 0LL, 0, 983103, 0LL, a3, 0LL, 0LL);
  v9 = Key;
  if ( Key > 0 )
    v9 = (unsigned __int16)Key | 0x80070000;
  if ( (v9 & 0x80000000) == 0 )
    return 0LL;
  sub_1801528AC(L"StateSpace::GetHive", v9);
  sub_180152834(a1[3].Ptr, v9);
  v13 = (_DWORD *)sub_180018474(v12, (void (__cdecl *)())sub_180152530)[1];
  if ( *v13 > 2u && sub_18000AE20((__int64)v13, 0x400000000000LL) )
  {
    v18[0] = (__int64)a1[3].Ptr;
    v17 = (__int64)v7;
    LODWORD(v20) = v9;
    LODWORD(v21) = a2;
    sub_1801536B8(v14, (int)&dword_18034514C, (__int64)v18, (__int64)&v21, (__int64)&v20, (__int64)&v17);
  }
  sub_180015C60((int)retaddr, 1139, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v9);
  v15 = sub_180018C58(v9, 2147958200LL);
  v16 = v15;
  if ( v15 < 0 )
    sub_180013598((int)retaddr, 1139, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v15);
  return v16;
}
