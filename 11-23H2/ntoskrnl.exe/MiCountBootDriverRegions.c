/*
 * XREFs of MiCountBootDriverRegions
 * Callers:
 *     MiInitializeDynamicVa
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiWalkPageTables
 */

__int64 MiCountBootDriverRegions()
{
  __int64 v1; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v2[22]; // [rsp+30h] [rbp-C8h] BYREF

  memset(v2, 0, sizeof(v2));
  v1 = 0LL;
  v2[21] = &v1;
  v2[4] = qword_140C6A678;
  v2[5] = qword_140C6A678 + 0x7FFFFFFFFFLL;
  LODWORD(v2[0]) = 67584;
  v2[19] = MiCountBootDriverRegionPtes;
  MiWalkPageTables((__int64)v2);
  return v1;
}
