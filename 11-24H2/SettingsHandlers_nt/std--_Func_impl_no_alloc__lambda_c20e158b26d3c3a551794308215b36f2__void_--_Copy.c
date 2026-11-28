/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Copy @ 0x18016ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006CBA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type @ 0x18015DA78 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lamb.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Copy(__int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = operator new(0x30uLL);
  *v2 = &off_1802F7410;
  v2[1] = *(_QWORD *)(a1 + 8);
  v2[2] = *(_QWORD *)(a1 + 16);
  v2[3] = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2 + 3);
  v2[4] = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *((_BYTE *)v2 + 40) = 0;
  *(_BYTE *)(a1 + 40) = 1;
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
