/*
 * XREFs of ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageId@ApplicationModel@Windows@3@XZ @ 0x1802F6C14
 * Callers:
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802F763C (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 *     std::_Func_impl_no_alloc__lambda_04d2075101a3c1ecee4b510afab2f525__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7B40 (std--_Func_impl_no_alloc__lambda_04d2075101a3c1ecee4b510afab2f525__std--basic_strin_ea_1802F7B40.c)
 *     std::_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7BC0 (std--_Func_impl_no_alloc__lambda_286aa835ffd68e978bd7f3bd26bca508__std--basic_strin_ea_1802F7BC0.c)
 *     std::_Func_impl_no_alloc__lambda_3699915195627c01f7aa34710bdbf1b1__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7CC0 (std--_Func_impl_no_alloc__lambda_3699915195627c01f7aa34710bdbf1b1__std--basic_strin_ea_1802F7CC0.c)
 *     std::_Func_impl_no_alloc__lambda_390d89fa933841e2d6d8dddda953ecc0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7D50 (std--_Func_impl_no_alloc__lambda_390d89fa933841e2d6d8dddda953ecc0__std--basic_strin_ea_1802F7D50.c)
 *     std::_Func_impl_no_alloc__lambda_3d4440186711b436937a9c5673b0de7c__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7E60 (std--_Func_impl_no_alloc__lambda_3d4440186711b436937a9c5673b0de7c__std--basic_strin_ea_1802F7E60.c)
 *     std::_Func_impl_no_alloc__lambda_45af278e24fb20be9f8c6b777e14d506__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7F50 (std--_Func_impl_no_alloc__lambda_45af278e24fb20be9f8c6b777e14d506__std--basic_strin_ea_1802F7F50.c)
 *     std::_Func_impl_no_alloc__lambda_5ba9834f0cd50b840958c71c946f9e83__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8070 (std--_Func_impl_no_alloc__lambda_5ba9834f0cd50b840958c71c946f9e83__std--basic_strin_ea_1802F8070.c)
 *     std::_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F82C0 (std--_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std--basic_strin_ea_1802F82C0.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v2 + 48LL))(v2, &v6);
  winrt::check_hresult(v4);
  *a2 = v6;
  return a2;
}
