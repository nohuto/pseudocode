/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAVIndexValue@?$SparseArray@H@re2@@V123@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@_J1$$QEAV123@P6A_NAEBV123@3@Z@Z @ 0x18029B254
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x18029B34C (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<re2::SparseArray<int>::IndexValue *,re2::SparseArray<int>::IndexValue,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int8 (__fastcall *a5)(__int64, __int64))
{
  __int64 v6; // rbp
  __int64 v8; // rbx
  __int64 i; // rsi
  __int64 v12; // rsi
  __int64 result; // rax

  v6 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v6; v8 = i )
  {
    i = 2 * i + 2;
    if ( a5(a1 + 8 * i, a1 + 8 * i - 8) )
      --i;
    *(_QWORD *)(a1 + 8 * v8) = *(_QWORD *)(a1 + 8 * i);
  }
  if ( i == v6 && (a3 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 8 * v8) = *(_QWORD *)(a1 + 8 * a3 - 8);
    v8 = a3 - 1;
  }
  if ( a2 < v8 )
  {
    do
    {
      v12 = (v8 - 1) >> 1;
      if ( !a5(a1 + 8 * v12, (__int64)a4) )
        break;
      *(_QWORD *)(a1 + 8 * v8) = *(_QWORD *)(a1 + 8 * v12);
      v8 = (v8 - 1) >> 1;
    }
    while ( a2 < v12 );
  }
  result = *a4;
  *(_QWORD *)(a1 + 8 * v8) = *a4;
  return result;
}
