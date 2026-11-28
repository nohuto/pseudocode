/*
 * XREFs of sub_1800E5678 @ 0x1800E5678
 * Callers:
 *     sub_1800D5504 @ 0x1800D5504 (sub_1800D5504.c)
 *     sub_1800E52D4 @ 0x1800E52D4 (sub_1800E52D4.c)
 * Callees:
 *     sub_1801381E0 @ 0x1801381E0 (sub_1801381E0.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall sub_1800E5678(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v3 = sub_1801381E0(2147483659LL);
    sub_180151A94(retaddr, 41LL, "mincore\\testinproduction\\lib\\tip_memory.h", v3);
  }
  return sub_1800E770C(2 * a2);
}
