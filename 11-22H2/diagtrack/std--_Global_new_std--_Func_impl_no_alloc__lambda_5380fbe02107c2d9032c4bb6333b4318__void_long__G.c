/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID___lambda_5380fbe02107c2d9032c4bb6333b4318__const_&_ @ 0x1801F48F4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID_::_Copy @ 0x180209460 (std--_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID_--_Copy.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID___lambda_5380fbe02107c2d9032c4bb6333b4318____::_2_::_Guard_type::__Guard_type @ 0x1801F6388 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID___lambda_5380fbe02107c2d9032c4bb6333b4318__const___(
        _QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = operator new(0x68uLL);
  *v2 = off_1803782D8;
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
  std::_Global_new_std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID___lambda_5380fbe02107c2d9032c4bb6333b4318____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
