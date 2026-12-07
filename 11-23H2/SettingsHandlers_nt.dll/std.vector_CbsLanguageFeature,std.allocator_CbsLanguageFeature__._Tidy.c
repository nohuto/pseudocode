/*
 * XREFs of ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ
 *     ??4?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 */

void __fastcall std::vector<CbsLanguageFeature>::_Tidy(__int64 a1)
{
  CbsLanguageFeature *v2; // rcx

  v2 = *(CbsLanguageFeature **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v2, *(CbsLanguageFeature **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6 << 6);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
