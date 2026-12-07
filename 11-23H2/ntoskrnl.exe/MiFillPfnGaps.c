/*
 * XREFs of MiFillPfnGaps
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiWalkPageTables
 */

__int64 MiFillPfnGaps()
{
  __int64 result; // rax
  _QWORD v1[22]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v1, 0, sizeof(v1));
  LODWORD(v1[0]) = 67584;
  v1[21] = &qword_140C69818;
  v1[4] = 0xFFFFDE0000000000uLL;
  v1[5] = 48 * qword_140C65C60 - 0x21FFFFFFFFD1LL;
  v1[19] = MiFillGapPtes;
  result = MiWalkPageTables((__int64)v1);
  LODWORD(MiFlags) = MiFlags | 0x20000000;
  return result;
}
