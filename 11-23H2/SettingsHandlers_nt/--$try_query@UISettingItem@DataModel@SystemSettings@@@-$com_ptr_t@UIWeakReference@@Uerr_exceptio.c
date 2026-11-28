/*
 * XREFs of ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x18005CEDC
 * Callers:
 *     _lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180058614 (_lambda_44350336d3cf35e0df3acc0561231358_--operator()_Windows--Foundation--Collections--IVectorV.c)
 *     std::_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call @ 0x180064870 (std--_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil--cloud__ea_180064870.c)
 *     std::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call @ 0x180064970 (std--_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil--cloud__ea_180064970.c)
 *     _lambda_22c23ba73f9324eff7880cd845fea060_::operator() @ 0x1801409CC (_lambda_22c23ba73f9324eff7880cd845fea060_--operator().c)
 *     _lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator() @ 0x180140A84 (_lambda_4852c9a820bf56b1c1b9d85a19d95a80_--operator().c)
 *     _lambda_c2e484c82d002465378c8eaf1870b6db_::operator() @ 0x180140D24 (_lambda_c2e484c82d002465378c8eaf1870b6db_--operator().c)
 *     _lambda_facf9a781226eee13b6abc61a33a429b_::operator() @ 0x180140F90 (_lambda_facf9a781226eee13b6abc61a33a429b_--operator().c)
 *     wistd::__function::__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1801410B0 (wistd--__function--__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl(un_ea_1801410B0.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x180143D40 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs___lambda_db5a0db727c1f0b698dcc52105e3d25b___::Invoke @ 0x18014B090 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsU_ea_18014B090.c)
 *     std::_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x1801533E0 (std--_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt--Wind_ea_1801533E0.c)
 *     std::_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x180153460 (std--_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt--Wind_ea_180153460.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a1;
  *a2 = 0LL;
  (*(void (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
    v3,
    &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
    a2);
  return a2;
}
