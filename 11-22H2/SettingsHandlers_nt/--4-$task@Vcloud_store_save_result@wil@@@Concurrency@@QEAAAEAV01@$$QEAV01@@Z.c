/*
 * XREFs of ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D86FC
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_415a0ab3f8c8d740b39234a346cbe91e_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800DAD20 (-Run@-$functor_wrapper_other@AEAV_lambda_415a0ab3f8c8d740b39234a346cbe91e_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5207998e4e1258ac9c64bfd9c818cea9_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C8C40 (-Run@-$functor_wrapper_other@AEAV_lambda_5207998e4e1258ac9c64bfd9c818cea9_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_85b40788293319a8a0add96f702bc82f_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C8D90 (-Run@-$functor_wrapper_other@AEAV_lambda_85b40788293319a8a0add96f702bc82f_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801CECB0 (-Run@-$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_7dd8fc436badd1e71d06eaea8476f8b1_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801FB710 (-Run@-$functor_wrapper_other@AEAV_lambda_7dd8fc436badd1e71d06eaea8476f8b1_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_eec43111e0d26f881b0fe72d9f7ffcfd_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801FB760 (-Run@-$functor_wrapper_other@AEAV_lambda_eec43111e0d26f881b0fe72d9f7ffcfd_@@V-$task@Vcloud_store.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 */

__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::operator=(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      a1,
      a2);
  return a1;
}
