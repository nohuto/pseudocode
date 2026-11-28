/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAPEAVIndexValue@?$SparseArray@H@re2@@QEAV123@0P6A_NAEBV123@1@Z@Z @ 0x1802D76DC
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802D7BC0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 * Callees:
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        char *Src,
        char *a2,
        unsigned __int8 (__fastcall *a3)(__int64 *, char *))
{
  char *v6; // rbp
  char *i; // rbx
  char *v8; // r15
  char *j; // r14
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( Src != a2 )
  {
    v6 = Src + 8;
    for ( i = Src + 8; i != a2; i += 8 )
    {
      v8 = i;
      v11 = *(_QWORD *)i;
      if ( a3(&v11, Src) )
      {
        memmove_0(v6, Src, i - Src);
        *(_QWORD *)Src = v11;
      }
      else
      {
        for ( j = i; ; v8 = j )
        {
          j -= 8;
          if ( !a3(&v11, j) )
            break;
          *(_QWORD *)v8 = *(_QWORD *)j;
        }
        *(_QWORD *)v8 = v11;
      }
    }
  }
  return a2;
}
