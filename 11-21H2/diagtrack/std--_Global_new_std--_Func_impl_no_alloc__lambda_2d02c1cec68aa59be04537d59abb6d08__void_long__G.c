/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08__const_&_ @ 0x1801E7D5C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID_::_Copy @ 0x1801FF0B0 (std--_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID_--_Copy.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08____::_2_::_Guard_type::__Guard_type @ 0x1801E93C0 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08__const___(
        _QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v2 = off_180339420;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v2 + 1,
    a1);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v2 + 3,
    a1 + 2);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v2 + 5,
    a1 + 4);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v2 + 7,
    a1 + 6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v2 + 9,
    a1 + 8);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v2 + 11,
    a1 + 10);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID___lambda_2d02c1cec68aa59be04537d59abb6d08____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
