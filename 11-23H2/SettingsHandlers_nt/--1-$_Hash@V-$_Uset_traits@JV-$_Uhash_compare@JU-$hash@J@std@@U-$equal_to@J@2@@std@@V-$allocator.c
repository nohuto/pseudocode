/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180034A5C
 * Callers:
 *     ??1?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA@XZ @ 0x1800351DC (--1-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA@XZ.c)
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F7914 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x18027AB30 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@std@@@?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@1@PEAU01@@Z @ 0x18002ED20 (--$_Free_non_head@V-$allocator@U-$_List_node@W4ThemeCollectionType@Personalization@SystemSetting.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::~_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(void **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<enum SystemSettings::Personalization::ThemeCollectionType,void *>::_Free_non_head<std::allocator<std::_List_node<enum SystemSettings::Personalization::ThemeCollectionType,void *>>>(
    v2,
    *(_QWORD ***)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), 0x18uLL);
}
