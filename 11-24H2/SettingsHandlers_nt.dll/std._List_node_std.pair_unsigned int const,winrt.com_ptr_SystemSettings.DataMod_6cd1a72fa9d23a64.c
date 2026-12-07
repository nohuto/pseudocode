/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 */

void __fastcall std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>(
        __int64 a1,
        __int64 *a2)
{
  if ( a2[3] )
  {
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a2 + 3);
  }
  std::_Deallocate<16,0>(a2, 0x20uLL);
}
