/*
 * XREFs of ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___
 *     std::_Func_impl_no_alloc__lambda_3fb95b4857e06885fc223f0bfe8aa880__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy
 *     std::_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Copy
 *     std::_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy
 *     std::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Copy
 *     std::_Func_impl_no_alloc__lambda_b2f591a56d3d1aa572488d5d5e31bc4a__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy
 *     std::_Func_impl_no_alloc__lambda_c2e484c82d002465378c8eaf1870b6db__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy
 *     std::_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy
 *     std::_Func_impl_no_alloc__lambda_facf9a781226eee13b6abc61a33a429b__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy
 *     wistd::__function::__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl(unsigned_long_const_&)_::__clone
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}
