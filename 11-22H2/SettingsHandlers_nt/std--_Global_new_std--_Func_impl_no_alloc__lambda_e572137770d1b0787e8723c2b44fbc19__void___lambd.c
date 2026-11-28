/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19___ @ 0x180103F60
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_ @ 0x180102A70 (std--function_void___cdecl(void)_--operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type @ 0x180106790 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lamb.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19___(
        __int64 a1)
{
  _QWORD *v2; // rdi
  __int128 v3; // xmm0
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x30uLL);
  *v2 = off_180292370;
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *((_BYTE *)v2 + 24) = 0;
  *(_BYTE *)(a1 + 16) = 1;
  v3 = *(_OWORD *)(a1 + 24);
  v5 = 0LL;
  *((_OWORD *)v2 + 2) = v3;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
