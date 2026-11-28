/*
 * XREFs of ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1802CF3E0
 * Callers:
 *     ??1NFA@re2@@QEAA@XZ @ 0x1802CF458 (--1NFA@re2@@QEAA@XZ.c)
 *     _re2::NFA::NFA_::_1_::dtor$0 @ 0x180367B62 (_re2--NFA--NFA_--_1_--dtor$0.c)
 *     _re2::NFA::NFA_::_1_::dtor$1 @ 0x180367B78 (_re2--NFA--NFA_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802CF430 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 */

void __fastcall re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>(__int64 a1)
{
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(a1 + 24);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 8));
}
