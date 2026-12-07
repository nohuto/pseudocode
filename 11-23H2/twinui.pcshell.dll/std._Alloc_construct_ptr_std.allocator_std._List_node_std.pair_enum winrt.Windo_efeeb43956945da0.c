/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBW4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_enum_winrt::Windows::Internal::Shell::CloudPCState_const__std::shared_ptr_winrt::Windows::Internal::Shell::implementation::ConnectionStateBase____void_______::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_enum_winrt::Windows::Internal::Shell::CloudPCState_const__std::shared_ptr_winrt::Windows::Internal::Shell::implementation::ConnectionStateBase____void________std::pair_enum_winrt::Windows::Internal::Shell::CloudPCState_const__std::shared_ptr_winrt::Windows::Internal::Shell::implementation::ConnectionStateBase____const_&__::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<enum winrt::Windows::Internal::Shell::CloudPCState const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::ConnectionStateBase>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<enum winrt::Windows::Internal::Shell::CloudPCState const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::ConnectionStateBase>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, 0x28uLL);
  }
}
