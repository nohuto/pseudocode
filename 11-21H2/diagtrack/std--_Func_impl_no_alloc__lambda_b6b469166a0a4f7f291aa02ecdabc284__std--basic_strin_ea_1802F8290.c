/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8290
 * Callers:
 *     <none>
 * Callees:
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1802E3040 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?IsFullTrustPackageSupported@?$consume_Windows_Management_Deployment_IPackageVolume2@UPackageVolume@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x1802F6DF4 (-IsFullTrustPackageSupported@-$consume_Windows_Management_Deployment_IPackageVolume2@UPackageVol.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  char IsFullTrustPackageSupported; // al

  IsFullTrustPackageSupported = winrt::impl::consume_Windows_Management_Deployment_IPackageVolume2<winrt::Windows::Management::Deployment::PackageVolume>::IsFullTrustPackageSupported(*(void (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 8));
  Microsoft::Diagnostics::Utils::String::FromBool(a2, IsFullTrustPackageSupported);
  return a2;
}
