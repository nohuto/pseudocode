/*
 * XREFs of ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x1802C3774
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     _re2::Prog::Flatten_::_1_::dtor$2 @ 0x180367E4D (_re2--Prog--Flatten_--_1_--dtor$2.c)
 *     _re2::Prog::Flatten_::_1_::dtor$3 @ 0x180367E5F (_re2--Prog--Flatten_--_1_--dtor$3.c)
 *     _re2::Prog::Flatten_::_1_::dtor$5 @ 0x180367E83 (_re2--Prog--Flatten_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C3828 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall re2::SparseArray<int>::~SparseArray<int>(__int64 a1)
{
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(a1 + 24);
  return std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(a1 + 8);
}
