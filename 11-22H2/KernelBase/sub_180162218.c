/*
 * XREFs of sub_180162218 @ 0x180162218
 * Callers:
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RemovePackageDependency @ 0x180158160 (RemovePackageDependency.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

__int64 __fastcall sub_180162218(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !qword_180383710 )
  {
    v3 = 142;
LABEL_3:
    sub_180013598(
      (int)retaddr,
      v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v3 = 143;
    goto LABEL_3;
  }
  if ( a3 && *(_QWORD **)(a3 + 8) != a2 )
  {
    v3 = 144;
    goto LABEL_3;
  }
  if ( (_QWORD *)qword_180383710 == a2 )
    qword_180383710 = *(_QWORD *)(qword_180383710 + 8);
  else
    *(_QWORD *)(a3 + 8) = a2[1];
  sub_18001D5E8(a2);
  return 0LL;
}
