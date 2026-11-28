/*
 * XREFs of sub_1800432CC @ 0x1800432CC
 * Callers:
 *     sub_180041F54 @ 0x180041F54 (sub_180041F54.c)
 * Callees:
 *     sub_1800433DC @ 0x1800433DC (sub_1800433DC.c)
 *     sub_180043440 @ 0x180043440 (sub_180043440.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800432CC(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = a3[1];
  a3[1] = 0LL;
  memset((void *)(a1 + 40), 0, 0x108uLL);
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_1800433DC(a1 + 40);
  sub_180043440(a1 + 232);
  return a1;
}
