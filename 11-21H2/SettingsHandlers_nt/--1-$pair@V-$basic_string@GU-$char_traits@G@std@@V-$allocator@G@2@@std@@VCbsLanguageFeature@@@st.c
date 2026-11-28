/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x1800CD508
 * Callers:
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C8C1C (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800CCFB4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_ea_1800CCFB4.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800CD41C (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguage.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800CDB40 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1800D3984 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-_ea_1800D3984.c)
 *     _LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055____::_1_::dtor$2 @ 0x18023F9A7 (_LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055____--_1_--dt.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1CbsFeature@@QEAA@XZ @ 0x1800CD990 (--1CbsFeature@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 208);
  if ( v1 >= 8 )
    std::_Deallocate<16,0>(*(char **)(a1 + 184), 2 * v1 + 2);
  *(_QWORD *)(a1 + 208) = 7LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_WORD *)(a1 + 184) = 0;
  CbsFeature::~CbsFeature((CbsFeature *)(a1 + 32));
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*(char **)a1, 2 * v3 + 2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 24) = 7LL;
}
