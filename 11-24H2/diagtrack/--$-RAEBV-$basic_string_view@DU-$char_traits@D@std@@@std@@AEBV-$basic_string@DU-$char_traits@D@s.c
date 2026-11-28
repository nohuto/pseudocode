/*
 * XREFs of ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18010E188
 * Callers:
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1802F841C (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$less@X@2@$0A@@-$_Tree@_ea_1802F841C.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string_view const &,std::string const &>(
        __int64 a1,
        __int128 *a2,
        const void **a3)
{
  const void *v5; // rsi
  __int128 v6; // xmm1
  size_t v7; // rdi
  size_t v8; // rbx
  size_t v9; // r8
  unsigned int v10; // eax

  v5 = a3;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(a3) )
    v5 = *a3;
  v6 = *a2;
  v7 = *((_QWORD *)a2 + 1);
  v8 = (size_t)a3[2];
  v9 = v8;
  if ( v8 >= v7 )
    v9 = v7;
  v10 = memcmp_0((const void *)v6, v5, v9);
  if ( !v10 )
  {
    if ( v7 >= v8 )
      v10 = v7 > v8;
    else
      v10 = -1;
  }
  return v10 >> 31;
}
