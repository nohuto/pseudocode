/*
 * XREFs of ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180293644
 * Callers:
 *     ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x18029772C (--0Workq@DFA@re2@@QEAA@HH@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x18029CDE8 (-Optimize@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180287CAC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 */

_DWORD *__fastcall re2::SparseSetT<void>::SparseSetT<void>(_DWORD *a1, int a2)
{
  *a1 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)(a1 + 2), a2);
  re2::PODArray<int>::PODArray<int>((__int64)(a1 + 6), a2);
  return a1;
}
