/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAPEAVIndexValue@?$SparseArray@H@re2@@QEAV123@0P6A_NAEBV123@1@Z@Z @ 0x18029AE60
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x18029B34C (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 * Callees:
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        char *Src,
        char *a2,
        unsigned __int8 (__fastcall *a3)(__int64 *, char *))
{
  char *i; // rbx
  char *v7; // r15
  char *j; // r14
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( Src != a2 )
  {
    for ( i = Src + 8; i != a2; i += 8 )
    {
      v7 = i;
      v10 = *(_QWORD *)i;
      if ( a3(&v10, Src) )
      {
        memmove_0(Src + 8, Src, i - Src);
        *(_QWORD *)Src = v10;
      }
      else
      {
        for ( j = i; ; v7 = j )
        {
          j -= 8;
          if ( !a3(&v10, j) )
            break;
          *(_QWORD *)v7 = *(_QWORD *)j;
        }
        *(_QWORD *)v7 = v10;
      }
    }
  }
  return a2;
}
