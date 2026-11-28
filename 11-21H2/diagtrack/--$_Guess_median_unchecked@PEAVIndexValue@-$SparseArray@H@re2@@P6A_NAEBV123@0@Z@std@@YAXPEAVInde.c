/*
 * XREFs of ??$_Guess_median_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@00P6A_NAEBV123@1@Z@Z @ 0x18029AD98
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YA?AU?$pair@PEAVIndexValue@?$SparseArray@H@re2@@PEAV123@@0@PEAVIndexValue@?$SparseArray@H@re2@@0P6A_NAEBV234@1@Z@Z @ 0x18029B000 (--$_Partition_by_median_guess_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@00P6A_NAEBV123@1@Z@Z @ 0x18029AF48 (--$_Med3_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rbp

  v4 = (a3 - a1) >> 3;
  if ( v4 <= 40 )
  {
    v9 = a1;
    v10 = a3;
  }
  else
  {
    v6 = (v4 + 1) >> 3;
    v7 = 16 * v6;
    v8 = 8 * v6;
    v9 = 8 * v6 + a1;
    std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      a1,
      v9,
      16 * v6 + a1);
    std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      a2 - v8,
      a2,
      v8 + a2);
    v10 = a3 - v8;
    std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      a3 - v7,
      a3 - v8,
      a3);
  }
  return std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
           v9,
           a2,
           v10);
}
