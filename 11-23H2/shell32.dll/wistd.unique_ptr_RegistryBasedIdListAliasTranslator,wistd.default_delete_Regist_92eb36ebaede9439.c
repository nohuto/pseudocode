/*
 * XREFs of ?reset@?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@QEAAXPEAVRegistryBasedIdListAliasTranslator@@@Z
 * Callers:
 *     _SHILAliasTranslate_::_90_::_dynamic_atexit_destructor_for__s_AliasTranslator__
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@1@@Z
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wistd::unique_ptr<RegistryBasedIdListAliasTranslator,wistd::default_delete<RegistryBasedIdListAliasTranslator>>::reset(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>,void *>>>(
      (__int64)v1,
      (__int64)v1,
      *((RegistryBasedIdListAliasTranslator::TranslateItem **)*v1 + 1));
    std::_Deallocate<16,0>(*v1, 0x48uLL);
    operator delete(v1);
  }
}
