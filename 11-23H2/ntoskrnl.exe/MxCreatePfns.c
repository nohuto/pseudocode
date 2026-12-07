/*
 * XREFs of MxCreatePfns
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiWalkPageTables
 *     MxCreatePfnsForPtes
 */

__int64 __fastcall MxCreatePfns(__int64 a1)
{
  _OWORD v3[11]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v3, 0, sizeof(v3));
  v3[2] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffff800000000000);
  *((_QWORD *)&v3[9] + 1) = MxCreatePfnsForPtes;
  *((_QWORD *)&v3[10] + 1) = a1;
  LODWORD(v3[0]) = 67584;
  MxCreatePfnsForPtes((__int64)v3, 0xFFFFF6FB7DBEDF68uLL, 3u);
  return MiWalkPageTables((__int64)v3);
}
