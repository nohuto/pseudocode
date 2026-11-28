/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8350
 * Callers:
 *     <none>
 * Callees:
 *     ?SignatureKind@?$consume_Windows_ApplicationModel_IPackage4@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AW4PackageSignatureKind@ApplicationModel@Windows@3@XZ @ 0x1802F7258 (-SignatureKind@-$consume_Windows_ApplicationModel_IPackage4@UPackage@ApplicationModel@Windows@wi.c)
 *     ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x1802F72DC (-SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  LODWORD(v5) = winrt::impl::consume_Windows_ApplicationModel_IPackage4<winrt::Windows::ApplicationModel::Package>::SignatureKind(*(void (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 16));
  Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(v3, a2, &v5);
  return a2;
}
