/*
 * XREFs of re2::AddQ @ 0x1802D633C
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D63A4 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802D0C38 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802D15D0 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 */

char __fastcall re2::AddQ(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edx
  __int64 v3; // r11

  if ( a2 )
  {
    if ( re2::SparseSetT<void>::contains(a1, a2) )
      return 0;
    re2::SparseSetT<void>::InsertInternal(v3, 1, v2);
  }
  return 1;
}
