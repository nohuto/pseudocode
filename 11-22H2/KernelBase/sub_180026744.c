/*
 * XREFs of sub_180026744 @ 0x180026744
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800267B0 @ 0x1800267B0 (sub_1800267B0.c)
 *     sub_180026928 @ 0x180026928 (sub_180026928.c)
 *     sub_180156608 @ 0x180156608 (sub_180156608.c)
 */

__int64 __fastcall sub_180026744(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  int v8; // eax
  int v9; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  P = 0LL;
  v5 = sub_180026928(&P);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      308,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      v5);
  }
  else
  {
    v7 = P;
    v8 = sub_1800267B0(a1, *(_QWORD *)P, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      AppXFreeMemory_0(v7);
      return 0LL;
    }
    sub_180013598(
      (int)retaddr,
      309,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      v8);
    v6 = v9;
  }
  sub_180156608(&P);
  return v6;
}
