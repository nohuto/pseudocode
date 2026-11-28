/*
 * XREFs of ??1_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@QEAA@XZ @ 0x18005B85C
 * Callers:
 *     __lambda_83a9fc56958eb021b1e0097815b20734_::operator()_::_1_::dtor$1 @ 0x18023A6F8 (__lambda_83a9fc56958eb021b1e0097815b20734_--operator()_--_1_--dtor$1.c)
 *     __lambda_fb72f3253768c0151e6cfd049ca636c3_::operator()_::_1_::dtor$1 @ 0x18023A770 (__lambda_fb72f3253768c0151e6cfd049ca636c3_--operator()_--_1_--dtor$1.c)
 *     _std::_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call_::_1_::dtor$4 @ 0x18023ADC8 (_std--_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil--cloud_stor_ea_18023ADC8.c)
 *     _std::_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$4 @ 0x18023AE1C (_std--_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil--cloud_stor_ea_18023AE1C.c)
 *     _wil::details::functor_wrapper_other__lambda_174ece2dce79fb8ad248fad347cbdb9a__&_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run_::_1_::dtor$3 @ 0x180248F93 (_wil--details--functor_wrapper_other__lambda_174ece2dce79fb8ad248fad347cbdb9a__-_Concurrency--ta.c)
 *     _wil::details::functor_wrapper_other__lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe__&_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run_::_1_::dtor$3 @ 0x180249003 (_wil--details--functor_wrapper_other__lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe__-_Co_ea_180249003.c)
 *     _std::_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call_::_1_::dtor$4 @ 0x18024924C (_std--_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil--cloud_stor_ea_18024924C.c)
 *     _std::_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call_::_1_::dtor$4 @ 0x1802492B2 (_std--_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil--cloud_stor_ea_1802492B2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_88c0b0fe9017b2457eeb2e558736fdc3_::~_lambda_88c0b0fe9017b2457eeb2e558736fdc3_(
        _lambda_88c0b0fe9017b2457eeb2e558736fdc3_ *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 21);
  if ( v1 >= 0x10 )
    std::_Deallocate<16,0>(*((char **)this + 18), v1 + 1);
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 15LL;
  *((_BYTE *)this + 144) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ *)((char *)this + 40));
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)this + 24);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)this);
}
