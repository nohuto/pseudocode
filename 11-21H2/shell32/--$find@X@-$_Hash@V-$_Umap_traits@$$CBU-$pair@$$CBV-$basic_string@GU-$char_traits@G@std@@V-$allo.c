/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x1801197CC
 * Callers:
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18011B37C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x180118D08 (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@@pa.c)
 *     ??$_Find_last@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@_K@Z @ 0x18011914C (--$_Find_last@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::find<void>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 *result; // rax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = path_scheme_hash_t::operator()<std::pair<std::wstring const,std::wstring const>>(a1, (__int64)a3);
  v7 = std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::_Find_last<std::pair<std::wstring const,std::wstring const>>(
         v6,
         v10,
         a3,
         v5);
  v8 = qword_1807593E8;
  if ( v7[1] )
    v8 = v7[1];
  result = a2;
  *a2 = v8;
  return result;
}
