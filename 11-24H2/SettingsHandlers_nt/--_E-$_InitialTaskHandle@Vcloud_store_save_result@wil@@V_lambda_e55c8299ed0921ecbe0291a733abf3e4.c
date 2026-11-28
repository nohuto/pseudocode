/*
 * XREFs of ??_E?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180221A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x180220890 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_e55c8299ed0921ecbe0291a733abf3e4_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_e55c8299ed0921ecbe0291a733abf3e4_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_save_result,_lambda_e55c8299ed0921ecbe0291a733abf3e4_,Concurrency::details::_TypeSelectorNoAsync>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
