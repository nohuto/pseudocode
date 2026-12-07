/*
 * XREFs of ??1_Clear_guard@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@2@PEAU32@QEAU32@@Z
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Clear_guard::~_Clear_guard(
        __int64 **a1)
{
  __int64 *v1; // rbx
  __int64 **v2; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 *v4; // rdx
  unsigned __int64 *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 && v1[2] )
  {
    v2 = (__int64 **)v1[1];
    if ( (unsigned __int64)v1[7] >> 3 <= v1[2] )
    {
      std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>(
        (__int64)a1,
        v2);
      *(_QWORD *)v1[1] = v1[1];
      *(_QWORD *)(v1[1] + 8) = v1[1];
      v1[2] = 0LL;
      v4 = (unsigned __int64 *)v1[4];
      v5 = (unsigned __int64 *)v1[3];
      v6 = v1[1];
      return std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CCallback *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CCallback *>>,std::_Iterator_base0>>(
               v5,
               v4,
               (unsigned __int64 *)&v6);
    }
    else
    {
      return std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Unchecked_erase(
               *a1,
               (__int64)*v2,
               v1[1]);
    }
  }
  return result;
}
