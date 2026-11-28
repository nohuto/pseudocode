/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180318EF4
 * Callers:
 *     ??$_Insert_or_assign@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@1@@Z @ 0x180318F98 (--$_Insert_or_assign@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x180243A30 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>>,0>>::_Find_lower_bound<std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r11
  char *v6; // rcx
  char *v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  int v10; // eax
  __int64 *v11; // r11

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)a2 = v5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)a1;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    *(_QWORD *)a2 = v5;
    v6 = (char *)(v5 + 32);
    v7 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v7 = *(char **)a3;
    v8 = *(_QWORD *)(v5 + 48);
    if ( *(_QWORD *)(v5 + 56) >= 8uLL )
      v6 = *(char **)v6;
    v9 = *(_QWORD *)(a3 + 16);
    if ( v9 >= v8 )
      v9 = *(_QWORD *)(v5 + 48);
    v10 = std::_WChar_traits<unsigned short>::compare(v6, v7, v9);
    if ( v10 )
    {
      if ( v10 >= 0 )
        goto LABEL_10;
LABEL_14:
      *(_DWORD *)(a2 + 8) = 0;
      v5 = v11[2];
    }
    else
    {
      if ( v8 < *(_QWORD *)(a3 + 16) )
        goto LABEL_14;
LABEL_10:
      *(_DWORD *)(a2 + 8) = 1;
      *(_QWORD *)(a2 + 16) = v11;
      v5 = *v11;
    }
  }
  return a2;
}
