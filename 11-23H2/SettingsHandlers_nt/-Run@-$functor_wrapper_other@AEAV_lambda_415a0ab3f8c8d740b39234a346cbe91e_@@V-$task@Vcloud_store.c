/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_415a0ab3f8c8d740b39234a346cbe91e_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800DAD20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D86FC (--4-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x1800D8720 (--R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_415a0ab3f8c8d740b39234a346cbe91e_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  _lambda_2359a94a47cc4fbf62d1cd188936ec7c_::operator()(*(_QWORD *)(a1 + 8), &v6, a3, a4);
  Concurrency::task<wil::cloud_store_save_result>::operator=(*(__int64 **)(a1 + 16), &v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return 0LL;
}
