/*
 * XREFs of sub_18016346C @ 0x18016346C
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 sub_18016346C()
{
  PRTL_AVL_TABLE v0; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  PRTL_AVL_TABLE Table; // [rsp+40h] [rbp+8h] BYREF

  if ( ::Table )
    return 0LL;
  Table = 0LL;
  sub_18000EB5C(120LL, &Table);
  v0 = Table;
  if ( Table )
  {
    Table[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)sub_180163450;
    v0[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)sub_180163450;
    RtlInitializeGenericTableAvl(v0, sub_180163550, sub_180163520, sub_1801635D0, 0LL);
    ::Table = v0;
    return 0LL;
  }
  ::Table = 0LL;
  sub_180013598((int)retaddr, 59, (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp", -2147024882);
  return 2147942414LL;
}
