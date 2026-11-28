/*
 * XREFs of ??_G?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801C64C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_25f664e58d51251c3b0cb88d36936528_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAA@XZ @ 0x1801C52F8 (--1-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_stor_ea_1801C52F8.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_25f664e58d51251c3b0cb88d36936528_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_25f664e58d51251c3b0cb88d36936528_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_25f664e58d51251c3b0cb88d36936528_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
