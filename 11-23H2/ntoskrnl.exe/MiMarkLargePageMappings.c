/*
 * XREFs of MiMarkLargePageMappings
 * Callers:
 *     MiMarkLargePageRanges
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 MiMarkLargePageMappings()
{
  _KPROCESS *AnyMultiplexedVm; // rbx
  _OWORD v2[11]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v2, 0, sizeof(v2));
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(3);
  LODWORD(v2[0]) = 2567;
  v2[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffff800000000000);
  BYTE4(v2[0]) = BYTE4(v2[0]) & 0xE3 | 4;
  *((_QWORD *)&v2[9] + 1) = MiMarkLargePagePte;
  *((_QWORD *)&v2[1] + 1) = AnyMultiplexedVm;
  BYTE7(v2[0]) = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiWalkPageTables((__int64)v2);
  return MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, BYTE7(v2[0]));
}
