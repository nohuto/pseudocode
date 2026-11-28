/*
 * XREFs of std::_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8420
 * Callers:
 *     <none>
 * Callees:
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1802E3040 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?IsBundle@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x1802F6CEC (-IsBundle@-$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  char IsBundle; // al

  IsBundle = winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::IsBundle(*(void (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 8));
  Microsoft::Diagnostics::Utils::String::FromBool(a2, IsBundle);
  return a2;
}
