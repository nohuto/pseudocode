/*
 * XREFs of ??0?$SparseArray@H@re2@@QEAA@H@Z @ 0x1802C47D4
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C475C (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C4798 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall re2::SparseArray<int>::SparseArray<int>(_DWORD *a1, int a2)
{
  *a1 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)(a1 + 2), a2);
  re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)(a1 + 6), a2);
  return a1;
}
