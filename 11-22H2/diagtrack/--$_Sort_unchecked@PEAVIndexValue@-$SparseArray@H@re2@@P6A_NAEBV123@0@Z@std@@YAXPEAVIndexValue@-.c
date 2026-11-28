/*
 * XREFs of ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802D7BC0
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802D7BC0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAPEAVIndexValue@?$SparseArray@H@re2@@QEAV123@0P6A_NAEBV123@1@Z@Z @ 0x1802D76DC (--$_Insertion_sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAPEAVInd.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YA?AU?$pair@PEAVIndexValue@?$SparseArray@H@re2@@PEAV123@@0@PEAVIndexValue@?$SparseArray@H@re2@@0P6A_NAEBV234@1@Z@Z @ 0x1802D7878 (--$_Partition_by_median_guess_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std.c)
 *     ??$_Pop_heap_hole_by_index@PEAVIndexValue@?$SparseArray@H@re2@@V123@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@_J1$$QEAV123@P6A_NAEBV123@3@Z@Z @ 0x1802D7AC8 (--$_Pop_heap_hole_by_index@PEAVIndexValue@-$SparseArray@H@re2@@V123@P6A_NAEBV123@0@Z@std@@YAXPEA.c)
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802D7BC0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 */

signed __int64 __fastcall std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        char *a1,
        char *a2,
        __int64 a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, char *))
{
  char *v8; // rsi
  __int64 i; // rdi
  __int64 *v10; // rbp
  signed __int64 result; // rax
  char *v12; // [rsp+30h] [rbp-28h] BYREF
  char *v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  while ( 1 )
  {
    if ( (a2 - a1) >> 3 <= 32 )
      return (signed __int64)std::_Insertion_sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
                               a1,
                               a2,
                               a4);
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      &v12,
      (unsigned __int64)a1,
      a2,
      (unsigned __int8 (__fastcall *)(_QWORD *, _QWORD *))a4);
    v8 = v13;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((v12 - a1) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((a2 - v13) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        v13,
        a2,
        a3,
        a4);
      a2 = v12;
    }
    else
    {
      std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        a1,
        v12,
        a3,
        a4);
      a1 = v8;
    }
  }
  for ( i = (a2 - a1) >> 4;
        i > 0;
        std::_Pop_heap_hole_by_index<re2::SparseArray<int>::IndexValue *,re2::SparseArray<int>::IndexValue,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
          (__int64)a1,
          i,
          (a2 - a1) >> 3,
          &v14,
          (unsigned __int8 (__fastcall *)(__int64, __int64))a4) )
  {
    --i;
    v14 = *(_QWORD *)&a1[8 * i];
  }
  v10 = (__int64 *)(a2 - 8);
  do
  {
    v14 = *v10;
    *v10 = *(_QWORD *)a1;
    std::_Pop_heap_hole_by_index<re2::SparseArray<int>::IndexValue *,re2::SparseArray<int>::IndexValue,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      (__int64)a1,
      0LL,
      ((char *)v10-- - a1) >> 3,
      &v14,
      (unsigned __int8 (__fastcall *)(__int64, __int64))a4);
    result = ((unsigned __int64)v10 + 8LL - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  while ( result >= 16 );
  return result;
}
