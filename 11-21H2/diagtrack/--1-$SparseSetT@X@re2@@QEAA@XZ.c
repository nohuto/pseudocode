/*
 * XREFs of ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802937FC
 * Callers:
 *     ??_GWorkq@DFA@re2@@QEAAPEAXI@Z @ 0x180297858 (--_GWorkq@DFA@re2@@QEAAPEAXI@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x18029CDE8 (-Optimize@Prog@re2@@QEAAXXZ.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$3 @ 0x18032A416 (_re2--Prog--IsOnePass_--_1_--dtor$3.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$4 @ 0x18032A428 (_re2--Prog--IsOnePass_--_1_--dtor$4.c)
 *     _re2::Prog::Flatten_::_1_::dtor$0 @ 0x18032A4F8 (_re2--Prog--Flatten_--_1_--dtor$0.c)
 *     _re2::Prog::Optimize_::_1_::dtor$0 @ 0x18032A576 (_re2--Prog--Optimize_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180287FA4 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 */

void __fastcall re2::SparseSetT<void>::~SparseSetT<void>(__int64 a1)
{
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 24));
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 8));
}
