/*
 * XREFs of ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 * Callers:
 *     ??$_Insert_or_assign@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@2@PEAU32@QEAU32@@Z
 *     ?do_hash@?$collate@G@std@@MEBAJPEBG0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Fnv1a_append_bytes(__int64 a1, const unsigned __int8 *const a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rcx
  __int64 i; // r9
  __int64 v5; // rax

  v3 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v3 < a3; i = 0x100000001B3LL * (v5 ^ i) )
  {
    v5 = a2[v3++];
  }
  return i;
}
