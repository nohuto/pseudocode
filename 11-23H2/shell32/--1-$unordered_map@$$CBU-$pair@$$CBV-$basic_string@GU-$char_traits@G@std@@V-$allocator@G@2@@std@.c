/*
 * XREFs of ??1?$unordered_map@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HUpath_scheme_hash_t@@Upath_scheme_equal_to_t@@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@@std@@QEAA@XZ @ 0x1800EEA58
 * Callers:
 *     _IsPublisherSignatureValidForType_::_3_::_dynamic_atexit_destructor_for__s_cachedSignatureValidity__ @ 0x180189950 (_IsPublisherSignatureValidForType_--_3_--_dynamic_atexit_destructor_for__s_cachedSignatureValidi.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180339204 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU-$pair@$$CBV-$basic_string@GU-$char_tr.c)
 */

void __fastcall std::unordered_map<std::pair<std::wstring const,std::wstring const> const,int,path_scheme_hash_t,path_scheme_equal_to_t,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>>::~unordered_map<std::pair<std::wstring const,std::wstring const> const,int,path_scheme_hash_t,path_scheme_equal_to_t,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(void **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), 0x58uLL);
}
