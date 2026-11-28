/*
 * XREFs of ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x1802CF250
 * Callers:
 *     ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x1802D2EC4 (--0Workq@DFA@re2@@QEAA@HH@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D5104 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1802D8418 (-Optimize@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C34BC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 */

_DWORD *__fastcall re2::SparseSetT<void>::SparseSetT<void>(_DWORD *a1, int a2)
{
  *a1 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)(a1 + 2), a2);
  re2::PODArray<int>::PODArray<int>((__int64)(a1 + 6), a2);
  return a1;
}
