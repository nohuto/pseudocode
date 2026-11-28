/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_::_Copy @ 0x18016AD10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type @ 0x18015DA78 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lamb.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_::_Copy(__int64 a1)
{
  _QWORD *v2; // rdi
  __int128 v3; // xmm0
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = operator new(0x30uLL);
  *v2 = &off_1802F7470;
  v2[1] = *(_QWORD *)(a1 + 8);
  v2[2] = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *((_BYTE *)v2 + 24) = 0;
  *(_BYTE *)(a1 + 24) = 1;
  v3 = *(_OWORD *)(a1 + 32);
  v5 = 0LL;
  *((_OWORD *)v2 + 2) = v3;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
