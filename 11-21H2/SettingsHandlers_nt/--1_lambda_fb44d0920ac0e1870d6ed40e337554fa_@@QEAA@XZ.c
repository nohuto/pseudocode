/*
 * XREFs of ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800DD1E4
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DACEC (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800DD1C8 (--1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ.c)
 *     ??1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ @ 0x1800DD1D8 (--1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x1800DD36C (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_.c)
 *     ??R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DD994 (--R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x1800E08E0 (-_Delete_this@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_sav.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800E0960 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_re.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800E125C (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 *     __lambda_2336408b976eac0df1e8ee331e93cd31_::operator()_::_1_::dtor$2 @ 0x180240B62 (__lambda_2336408b976eac0df1e8ee331e93cd31_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *this)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 26);
  if ( v2 >= 0x10 )
    std::_Deallocate<16,0>(*((char **)this + 23), v2 + 1);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 15LL;
  *((_BYTE *)this + 184) = 0;
  v3 = *((_QWORD *)this + 19);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  wil::cloud_store::validated_data_reference::~validated_data_reference((_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)((char *)this + 40));
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)this + 24);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)this);
}
