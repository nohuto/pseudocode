/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_4485ad30769ffe925bdb8282929a114c_@@V?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180224480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AF30 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ??R_lambda_1e9764176e6e8b207732b2fd0c04d028_@@QEAA@XZ @ 0x1802213D8 (--R_lambda_1e9764176e6e8b207732b2fd0c04d028_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_4485ad30769ffe925bdb8282929a114c_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  _lambda_1e9764176e6e8b207732b2fd0c04d028_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(__int64 **)(a1 + 16);
  if ( v5 != &v7 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v5,
      &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
