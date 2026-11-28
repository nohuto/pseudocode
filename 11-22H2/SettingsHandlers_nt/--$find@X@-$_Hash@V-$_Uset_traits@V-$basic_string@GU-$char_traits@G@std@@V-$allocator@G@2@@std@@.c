/*
 * XREFs of ??$find@X@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180031254
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180046E70 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18004C8A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18002EA44 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_traits@.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x18004DF9C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 */

__int64 *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::find<void>(
        unsigned __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // r8
  const unsigned __int8 *v7; // rdx
  __int64 appended; // rax
  __int64 v9; // r11

  v5 = *(_QWORD *)(a3 + 16);
  v7 = (const unsigned __int8 *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v7 = *(const unsigned __int8 **)a3;
  appended = std::_Fnv1a_append_bytes(a1, v7, 2 * v5);
  *a2 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
          a1,
          v9,
          appended);
  return a2;
}
