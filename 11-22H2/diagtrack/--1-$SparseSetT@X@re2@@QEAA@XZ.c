/*
 * XREFs of ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802D06A8
 * Callers:
 *     ??_GWorkq@DFA@re2@@QEAAPEAXI@Z @ 0x1802D4264 (--_GWorkq@DFA@re2@@QEAAPEAXI@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D63A4 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1802D96B8 (-Optimize@Prog@re2@@QEAAXXZ.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$3 @ 0x180369A14 (_re2--Prog--IsOnePass_--_1_--dtor$3.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$4 @ 0x180369A26 (_re2--Prog--IsOnePass_--_1_--dtor$4.c)
 *     _re2::Prog::Flatten_::_1_::dtor$0 @ 0x180369AF6 (_re2--Prog--Flatten_--_1_--dtor$0.c)
 *     _re2::Prog::Optimize_::_1_::dtor$0 @ 0x180369B50 (_re2--Prog--Optimize_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x1802C4AA0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 */

void __fastcall re2::SparseSetT<void>::~SparseSetT<void>(__int64 a1)
{
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 24));
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 8));
}
