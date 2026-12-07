/*
 * XREFs of MxZeroPageTablePfns
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiWalkPageTables
 *     MxInitializePageTablePfns
 */

__int64 MxZeroPageTablePfns()
{
  _OWORD v1[11]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v1, 0, sizeof(v1));
  v1[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  *((_QWORD *)&v1[9] + 1) = MxInitializePageTablePfns;
  LODWORD(v1[0]) = 67584;
  MxInitializePageTablePfns((__int64)v1, 0xFFFFF6FB7DBEDF68uLL, 3);
  return MiWalkPageTables((__int64)v1);
}
