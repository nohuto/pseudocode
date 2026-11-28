/*
 * XREFs of GetSortTokenValue @ 0x1800B0F90
 * Callers:
 *     InsertSortHashNode @ 0x1800118D4 (InsertSortHashNode.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     FindSortHashNode @ 0x1800363E0 (FindSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortTokenValue(int a1, int a2, int a3)
{
  if ( a2 > 0xFFFF || a1 > 4095 )
    return 0LL;
  else
    return a1 | (a2 << 16) | (a3 != 0 ? 0x8000 : 0);
}
