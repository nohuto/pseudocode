/*
 * XREFs of _lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::__lambda_d5554fb7d1d16b7c69ea1af45fa7d089_
 * Callers:
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__0__::_1_::dtor$0
 *     std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void_::_Delete_this
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__0_
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::__lambda_d5554fb7d1d16b7c69ea1af45fa7d089_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 40));
  winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 32));
  if ( *(_QWORD *)(a1 + 24) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)(a1 + 24));
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)(a1 + 16));
  }
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decwref(v2);
  }
}
