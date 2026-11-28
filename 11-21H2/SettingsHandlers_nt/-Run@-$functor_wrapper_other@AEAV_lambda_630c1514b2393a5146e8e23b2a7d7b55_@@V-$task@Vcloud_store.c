/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_630c1514b2393a5146e8e23b2a7d7b55_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800DF880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DD994 (--R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_630c1514b2393a5146e8e23b2a7d7b55_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r8
  __int128 v6; // kr00_16
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  _lambda_2336408b976eac0df1e8ee331e93cd31_::operator()(
    *(_QWORD *)(a1 + 8),
    (Concurrency::details::_Task_impl_base **)&v9,
    a3,
    a4);
  v5 = *(_QWORD *)(a1 + 16);
  if ( (__int128 *)v5 != &v9 )
  {
    v6 = v9;
    v9 = 0LL;
    v10[0] = *(_QWORD *)v5;
    v7 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)v5 = v6;
    v10[1] = v7;
    *(_QWORD *)(v5 + 8) = *((_QWORD *)&v6 + 1);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v10);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v9);
  return 0LL;
}
