/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180332EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18013EF30 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?IsDevelopmentMode@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180331A0C (-IsDevelopmentMode@-$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Window.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  char IsDevelopmentMode; // al

  IsDevelopmentMode = winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::IsDevelopmentMode(*(__int64 **)(a1 + 8));
  Microsoft::Diagnostics::Utils::String::FromBool(a2, IsDevelopmentMode);
  return a2;
}
