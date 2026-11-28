/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71___ @ 0x1801F3958
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__0_ @ 0x1801F2CC8 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_6e6f5a3c0a845888e3f965ae.c)
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180108C88 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71____::_2_::_Guard_type::__Guard_type @ 0x1801F526C (_std--_Global_new_std--_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long__.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71___(
        __int64 a1)
{
  _BYTE *v2; // rdi
  _BYTE *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = operator new(0x80uLL);
  v4 = v2;
  *(_QWORD *)v2 = off_180376278;
  v2[8] = *(_BYTE *)a1;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>((__int64)(v2 + 16), a1 + 8);
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 11) = 0LL;
  *((_QWORD *)v2 + 10) = *(_QWORD *)(a1 + 72);
  *((_QWORD *)v2 + 11) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *((_QWORD *)v2 + 12) = 0LL;
  *((_QWORD *)v2 + 14) = 0LL;
  *((_QWORD *)v2 + 15) = 0LL;
  *((_OWORD *)v2 + 6) = *(_OWORD *)(a1 + 88);
  *((_OWORD *)v2 + 7) = *(_OWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_WORD *)(a1 + 88) = 0;
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_6e6f5a3c0a845888e3f965ae5b6c1f71__void_long___lambda_6e6f5a3c0a845888e3f965ae5b6c1f71____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
