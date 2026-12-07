/*
 * XREFs of _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     _std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0__::_1_::dtor$2
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetValue_::_1_::dtor$2
 *     std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void_::_Delete_this
 *     std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_(__int64 a1)
{
  HRESULT result; // eax
  __int64 v3; // rcx

  result = WindowsDeleteString(*(HSTRING *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
