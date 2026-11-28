/*
 * XREFs of sub_1800267B0 @ 0x1800267B0
 * Callers:
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_180025C4C @ 0x180025C4C (sub_180025C4C.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1800267B0(__int64 *a1, void *a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+20h] BYREF

  StringSid = 0LL;
  sub_180024FB8((void **)&StringSid, 0LL);
  if ( ConvertSidToStringSidW(a2, &StringSid) )
  {
    v6 = sub_180025C4C(a1, (__int64)StringSid, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( StringSid )
        LocalFree(StringSid);
      return 0LL;
    }
    sub_180013598(
      (int)retaddr,
      166,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      v6);
  }
  else
  {
    v7 = sub_180139DD0(
           retaddr,
           164LL,
           "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp");
  }
  if ( StringSid )
    LocalFree(StringSid);
  return v7;
}
