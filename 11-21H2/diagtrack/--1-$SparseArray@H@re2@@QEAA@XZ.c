/*
 * XREFs of ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x180287F18
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     _re2::Prog::Flatten_::_1_::dtor$2 @ 0x18032A51C (_re2--Prog--Flatten_--_1_--dtor$2.c)
 *     _re2::Prog::Flatten_::_1_::dtor$3 @ 0x18032A52E (_re2--Prog--Flatten_--_1_--dtor$3.c)
 *     _re2::Prog::Flatten_::_1_::dtor$5 @ 0x18032A552 (_re2--Prog--Flatten_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall re2::SparseArray<int>::~SparseArray<int>(__int64 a1)
{
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(a1 + 24);
  return std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(a1 + 8);
}
