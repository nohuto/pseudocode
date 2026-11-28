/*
 * XREFs of sub_18015F670 @ 0x18015F670
 * Callers:
 *     GetStagedPackagePathByFullName2 @ 0x180024ED0 (GetStagedPackagePathByFullName2.c)
 * Callees:
 *     sub_180152630 @ 0x180152630 (sub_180152630.c)
 */

__int64 __fastcall sub_18015F670(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  sub_180152630(a1, 509LL, (__int64)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp", a4, v5, retaddr, 87);
  return 87LL;
}
