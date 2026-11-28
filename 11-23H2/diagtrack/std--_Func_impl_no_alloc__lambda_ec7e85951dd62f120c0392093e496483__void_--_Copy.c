/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy @ 0x180265AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type @ 0x18025F520 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lamb.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy(__int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = operator new(0x38uLL);
  v4 = v2;
  *v2 = off_1803778E8;
  v2[1] = *(_QWORD *)(a1 + 8);
  std::wstring::wstring(v2 + 2, a1 + 16);
  *((_BYTE *)v2 + 48) = *(_BYTE *)(a1 + 48);
  *((_BYTE *)v2 + 49) = *(_BYTE *)(a1 + 49);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
