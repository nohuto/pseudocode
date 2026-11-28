/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_5400b2a6e754d6603f9183d69694afe6_@@V?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801CED00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@XZ @ 0x1801CE244 (--R_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_5400b2a6e754d6603f9183d69694afe6_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  _lambda_abcfa8050b798a20973d67904e75218d_::operator()(*(_QWORD *)(a1 + 8), &v7, a3, a4);
  v5 = *(__int64 **)(a1 + 16);
  if ( v5 != &v7 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      v5,
      &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
