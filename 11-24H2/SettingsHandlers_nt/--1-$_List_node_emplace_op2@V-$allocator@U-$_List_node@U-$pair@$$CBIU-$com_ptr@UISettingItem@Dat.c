/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180196B48
 * Callers:
 *     ??$_Insert_or_assign@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x18018D374 (--$_Insert_or_assign@AEBIAEAU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$unorde.c)
 *     _std::unordered_map_unsigned_int_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_std::pair_unsigned_int_const__winrt::com_ptr_SystemSettings::DataModel::ISettingItem_______::_Insert_or_assign_unsigned_int_const_&_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__&__::_1_::dtor$0 @ 0x1802BFB0F (_std--unordered_map_unsigned_int_winrt--com_ptr_SystemSettings--DataModel--ISettingItem__std--ha.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801B7CD8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = (_QWORD *)(v2 + 24);
    if ( *v3 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v3);
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>(a1);
}
