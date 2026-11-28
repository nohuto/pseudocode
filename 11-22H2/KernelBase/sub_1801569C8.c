/*
 * XREFs of sub_1801569C8 @ 0x1801569C8
 * Callers:
 *     DeletePackageDependency @ 0x180157910 (DeletePackageDependency.c)
 *     TryCreatePackageDependency @ 0x1801582B0 (TryCreatePackageDependency.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 sub_1801569C8()
{
  _OWORD *v0; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _OWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( qword_180385390 )
    return 0LL;
  v3 = 0LL;
  sub_18000EB5C(32LL, &v3);
  v0 = v3;
  if ( v3 )
  {
    qword_180385390 = (__int64)v3;
    *v3 = 0LL;
    v0[1] = 0LL;
    *(_QWORD *)v0 = 0LL;
    *((_QWORD *)v0 + 1) = 0LL;
    *((_QWORD *)v0 + 2) = 0LL;
    *((_BYTE *)v0 + 24) = 1;
    return 0LL;
  }
  qword_180385390 = 0LL;
  sub_180013598((int)retaddr, 48, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", -2147024882);
  return 2147942414LL;
}
