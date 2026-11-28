/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YA?AU?$pair@PEAVIndexValue@?$SparseArray@H@re2@@PEAV123@@0@PEAVIndexValue@?$SparseArray@H@re2@@0P6A_NAEBV234@1@Z@Z @ 0x18029B000
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x18029B34C (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@00P6A_NAEBV123@1@Z@Z @ 0x18029AD98 (--$_Guess_median_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVInde.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Partition_by_median_guess_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        unsigned __int8 (__fastcall *a4)(_QWORD *, _QWORD *))
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  __int64 v12; // rax
  bool v13; // zf
  _QWORD *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *result; // rax

  v7 = (_QWORD *)(a2 + 8 * ((__int64)((__int64)a3 - a2) >> 4));
  std::_Guess_median_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
    a2,
    (__int64)v7,
    (__int64)(a3 - 1));
  v8 = v7 + 1;
  if ( a2 < (unsigned __int64)v7 )
  {
    do
    {
      v9 = v7 - 1;
      if ( a4(v7 - 1, v7) )
        break;
      if ( a4(v7, v7 - 1) )
        break;
      --v7;
    }
    while ( a2 < (unsigned __int64)v9 );
  }
  while ( v8 < a3 && !a4(v8, v7) && !a4(v7, v8) )
    ++v8;
  v10 = v8;
  v11 = v7;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v10 < a3 )
      {
        if ( a4(v7, v10) )
          goto LABEL_36;
        if ( !a4(v10, v7) )
        {
          if ( v8 != v10 )
          {
            v12 = *v8;
            *v8 = *v10;
            *v10 = v12;
          }
          ++v8;
          goto LABEL_36;
        }
      }
      v13 = v11 == (_QWORD *)a2;
      if ( (unsigned __int64)v11 > a2 )
      {
        v14 = v11 - 1;
        do
        {
          if ( !a4(v14, v7) )
          {
            if ( a4(v7, v14) )
              break;
            if ( --v7 != v14 )
            {
              v15 = *v7;
              *v7 = *v14;
              *v14 = v15;
            }
          }
          --v11;
          --v14;
        }
        while ( a2 < (unsigned __int64)v11 );
        v13 = v11 == (_QWORD *)a2;
      }
      if ( v13 )
        break;
      --v11;
      if ( v10 != a3 )
      {
        v19 = *v10;
        *v10 = *v11;
        *v11 = v19;
        goto LABEL_36;
      }
      if ( v11 == --v7 )
      {
        v18 = *v7;
      }
      else
      {
        v18 = *v11;
        *v11 = *v7;
        *v7 = v18;
      }
      *v7 = *--v8;
      *v8 = v18;
    }
    if ( v10 == a3 )
      break;
    if ( v8 != v10 )
    {
      v16 = *v7;
      *v7 = *v8;
      *v8 = v16;
    }
    v17 = *v7;
    ++v8;
    *v7++ = *v10;
    *v10 = v17;
LABEL_36:
    ++v10;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v8;
  return result;
}
