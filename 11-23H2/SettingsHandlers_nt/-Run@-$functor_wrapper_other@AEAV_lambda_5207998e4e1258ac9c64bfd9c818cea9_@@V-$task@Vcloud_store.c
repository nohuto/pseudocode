/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_5207998e4e1258ac9c64bfd9c818cea9_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C8C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D86FC (--4-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ @ 0x1801C5E78 (--R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_5207998e4e1258ac9c64bfd9c818cea9_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  _lambda_538e6f441e3b004b73b13b4a04c998a5_::operator()(*(_QWORD *)(a1 + 8), &v6, a3, a4);
  Concurrency::task<wil::cloud_store_save_result>::operator=(*(__int64 **)(a1 + 16), &v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return 0LL;
}
