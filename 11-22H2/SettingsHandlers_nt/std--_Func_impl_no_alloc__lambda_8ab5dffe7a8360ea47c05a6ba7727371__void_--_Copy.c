/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Copy @ 0x180114120
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type @ 0x180106790 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lamb.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Copy(__int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x30uLL);
  *v2 = off_180292310;
  v2[1] = *(_QWORD *)(a1 + 8);
  v2[2] = *(_QWORD *)(a1 + 16);
  v2[3] = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2 + 3);
  v2[4] = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *((_BYTE *)v2 + 40) = 0;
  *(_BYTE *)(a1 + 40) = 1;
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
