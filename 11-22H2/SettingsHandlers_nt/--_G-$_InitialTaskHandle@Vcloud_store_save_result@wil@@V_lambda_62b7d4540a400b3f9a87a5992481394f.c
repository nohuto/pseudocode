/*
 * XREFs of ??_G?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1801F8CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x1801F7A44 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
