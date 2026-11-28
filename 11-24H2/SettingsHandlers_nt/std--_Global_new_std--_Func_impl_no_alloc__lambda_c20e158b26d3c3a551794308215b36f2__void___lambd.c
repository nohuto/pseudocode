/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2___ @ 0x18015B1EC
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_ @ 0x180159A34 (std--function_void___cdecl(void)_--operator___lambda_c20e158b26d3c3a551794308215b36f2__0_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type @ 0x18015DA78 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lamb.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2___(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = operator new(0x30uLL);
  v3 = (_QWORD *)(a1 + 16);
  *v2 = &off_1802F7410;
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  v2[3] = 0LL;
  if ( v2 + 3 != (_QWORD *)(a1 + 16) )
  {
    v2[3] = *v3;
    *v3 = 0LL;
  }
  v2[4] = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *((_BYTE *)v2 + 40) = 0;
  *(_BYTE *)(a1 + 32) = 1;
  v5 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
