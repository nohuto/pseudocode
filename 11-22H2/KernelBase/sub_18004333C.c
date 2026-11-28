/*
 * XREFs of sub_18004333C @ 0x18004333C
 * Callers:
 *     sub_180042CBC @ 0x180042CBC (sub_180042CBC.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18004333C(__int64 a1)
{
  memset((void *)a1, 0, 0x58uLL);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  memset((void *)(a1 + 100), 0, 0x140uLL);
  *(_DWORD *)(a1 + 420) = 0;
  *(_DWORD *)(a1 + 424) = 0x80000000;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  return a1;
}
