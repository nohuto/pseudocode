/*
 * XREFs of ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x180111030
 * Callers:
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1802F841C (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$less@X@2@$0A@@-$_Tree@_ea_1802F841C.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string const &,std::string_view const &>(
        __int64 a1,
        const void **a2,
        __int64 a3)
{
  const void *v5; // rsi
  size_t v6; // rdi
  size_t v7; // rbx
  size_t v8; // r8
  unsigned int v9; // eax

  v5 = a2;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(a2) )
    v5 = *a2;
  v6 = (size_t)a2[2];
  v7 = *(_QWORD *)(a3 + 8);
  v8 = v7;
  if ( v7 >= v6 )
    v8 = v6;
  v9 = memcmp_0(v5, *(const void **)a3, v8);
  if ( !v9 )
  {
    if ( v6 >= v7 )
      v9 = v6 > v7;
    else
      v9 = -1;
  }
  return v9 >> 31;
}
