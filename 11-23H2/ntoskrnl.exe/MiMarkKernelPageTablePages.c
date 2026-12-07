/*
 * XREFs of MiMarkKernelPageTablePages
 * Callers:
 *     MmMarkHiberPhase
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiWalkPageTables
 */

__int64 MiMarkKernelPageTablePages()
{
  char *AnyMultiplexedVm; // rax
  _OWORD v2[11]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v2, 0, sizeof(v2));
  LODWORD(v2[0]) = 2305;
  BYTE4(v2[0]) = BYTE4(v2[0]) & 0xE3 | 4;
  *((_QWORD *)&v2[9] + 1) = MiMarkKernelPageTablePte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffff800000000000);
  *((_QWORD *)&v2[1] + 1) = AnyMultiplexedVm;
  BYTE7(v2[0]) = 17;
  return MiWalkPageTables((__int64)v2);
}
