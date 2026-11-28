/*
 * XREFs of ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@1@@Z @ 0x18038DC20
 * Callers:
 *     ??$_Insert_or_assign@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@1@@Z @ 0x18038DFB8 (--$_Insert_or_assign@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 i; // rdx

  *a1 = a2;
  a1[1] = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  a1[1] = v8;
  v8[4] = 0LL;
  v8[6] = 0LL;
  v8[7] = 0LL;
  *((_OWORD *)v8 + 2) = *(_OWORD *)a4;
  *((_OWORD *)v8 + 3) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  v9 = *a5;
  *a5 = 0LL;
  v8[8] = v9;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + a1[1] + 24) = 0;
  return a1;
}
