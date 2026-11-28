/*
 * XREFs of sub_1800EA6E4 @ 0x1800EA6E4
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800EA6E4(__int64 a1)
{
  *(_QWORD *)a1 = off_180229948;
  sub_180015B84(a1 + 8, a1, a1 + 96, 0);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = "OnLastProcessPromotion";
  *(_DWORD *)(a1 + 128) = 1;
  memset((void *)(a1 + 136), 0, 0x98uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  return a1;
}
