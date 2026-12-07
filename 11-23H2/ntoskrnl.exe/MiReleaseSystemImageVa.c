/*
 * XREFs of MiReleaseSystemImageVa
 * Callers:
 *     MiHandleBootImage
 * Callees:
 *     MiReleaseDriverPtes
 *     MiReleasePrivilegedPtes
 */

void __fastcall MiReleaseSystemImageVa(unsigned __int64 a1, unsigned int a2)
{
  __int64 v3; // rdi

  v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  MiReleasePrivilegedPtes(v3, a2);
  MiReleaseDriverPtes(0, v3, a2);
}
