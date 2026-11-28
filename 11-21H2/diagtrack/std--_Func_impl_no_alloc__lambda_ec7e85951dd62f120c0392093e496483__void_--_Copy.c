/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy @ 0x180251410
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type @ 0x18024C230 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lamb.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy(__int64 a1)
{
  char *v2; // rbx
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  v4 = v2;
  *(_QWORD *)v2 = off_18033A8F8;
  *((_QWORD *)v2 + 1) = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((_QWORD *)v2 + 2, a1 + 16);
  v2[48] = *(_BYTE *)(a1 + 48);
  v2[49] = *(_BYTE *)(a1 + 49);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
