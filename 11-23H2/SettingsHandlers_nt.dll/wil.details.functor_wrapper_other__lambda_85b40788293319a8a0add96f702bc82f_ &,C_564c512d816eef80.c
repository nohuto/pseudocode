/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_85b40788293319a8a0add96f702bc82f_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_85b40788293319a8a0add96f702bc82f_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  _lambda_03f34418a29dc22ffc2a606d5817f912_::operator()(*(_QWORD *)(a1 + 8), &v6, a3, a4);
  Concurrency::task<wil::cloud_store_save_result>::operator=(*(__int64 **)(a1 + 16), &v6);
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  return 0LL;
}
