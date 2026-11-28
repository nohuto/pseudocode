/*
 * XREFs of ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180333534
 * Callers:
 *     _lambda_04d2075101a3c1ecee4b510afab2f525_::operator() @ 0x180331D00 (_lambda_04d2075101a3c1ecee4b510afab2f525_--operator().c)
 *     _lambda_286aa835ffd68e978bd7f3bd26bca508_::operator() @ 0x180331D78 (_lambda_286aa835ffd68e978bd7f3bd26bca508_--operator().c)
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1803341AC (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 *     std::_Func_impl_no_alloc__lambda_3699915195627c01f7aa34710bdbf1b1__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334710 (std--_Func_impl_no_alloc__lambda_3699915195627c01f7aa34710bdbf1b1__std--basic_strin_ea_180334710.c)
 *     std::_Func_impl_no_alloc__lambda_390d89fa933841e2d6d8dddda953ecc0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334770 (std--_Func_impl_no_alloc__lambda_390d89fa933841e2d6d8dddda953ecc0__std--basic_strin_ea_180334770.c)
 *     std::_Func_impl_no_alloc__lambda_3d4440186711b436937a9c5673b0de7c__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334820 (std--_Func_impl_no_alloc__lambda_3d4440186711b436937a9c5673b0de7c__std--basic_strin_ea_180334820.c)
 *     std::_Func_impl_no_alloc__lambda_45af278e24fb20be9f8c6b777e14d506__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803348B0 (std--_Func_impl_no_alloc__lambda_45af278e24fb20be9f8c6b777e14d506__std--basic_strin_ea_1803348B0.c)
 *     std::_Func_impl_no_alloc__lambda_5ba9834f0cd50b840958c71c946f9e83__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334970 (std--_Func_impl_no_alloc__lambda_5ba9834f0cd50b840958c71c946f9e83__std--basic_strin_ea_180334970.c)
 *     std::_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180334B30 (std--_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std--basic_strin_ea_180334B30.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a2 = v6;
  return a2;
}
