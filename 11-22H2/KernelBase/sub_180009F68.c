/*
 * XREFs of sub_180009F68 @ 0x180009F68
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180009F68(__int64 a1)
{
  *(_QWORD *)a1 = off_1801B61D0;
  sub_180015B84(a1 + 8, a1, a1 + 96, 0LL);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = "AppxIntegrityCheck";
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 136), 0, 0x98uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  return a1;
}
