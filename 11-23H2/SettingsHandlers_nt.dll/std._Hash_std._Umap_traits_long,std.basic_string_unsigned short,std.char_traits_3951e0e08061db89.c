/*
 * XREFs of ??$emplace@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator()
 * Callees:
 *     ??$_Find_last@J@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBJ_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@_KQEAU32@1@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::emplace<std::pair<long const,std::wstring>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 appended; // rsi
  __int64 v6; // rcx
  char *v7; // rbp
  unsigned __int64 v8; // rdx
  float v9; // xmm0_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  unsigned __int64 v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rcx
  __int64 *v16; // [rsp+20h] [rbp-38h] BYREF
  char *v17; // [rsp+28h] [rbp-30h]
  __int64 v18[5]; // [rsp+30h] [rbp-28h] BYREF

  appended = std::_Fnv1a_append_bytes(a1, (const unsigned __int8 *const)a3, 4uLL);
  std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Find_last<long>(
    v6,
    v18,
    (_DWORD *)a3,
    appended);
  if ( v18[1] )
  {
    *(_QWORD *)a2 = v18[1];
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( qword_180383590 == 0x492492492492492LL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v16 = &qword_180383588;
    v7 = (char *)operator new(56LL);
    v17 = v7;
    *((_DWORD *)v7 + 4) = *(_DWORD *)a3;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *(_OWORD *)(v7 + 24) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v7 + 40) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v8 = qword_180383590 + 1;
    if ( qword_180383590 + 1 < 0 )
    {
      v9 = (float)(int)(v8 & 1 | (v8 >> 1)) + (float)(int)(v8 & 1 | (v8 >> 1));
    }
    else
    {
      v9 = (float)(int)v8;
    }
    v10 = qword_1803835B8;
    if ( qword_1803835B8 < 0 )
    {
      v10 = qword_1803835B8 & 1;
      v11 = (float)(int)(v10 | ((unsigned __int64)qword_1803835B8 >> 1))
          + (float)(int)(v10 | ((unsigned __int64)qword_1803835B8 >> 1));
    }
    else
    {
      v11 = (float)(int)qword_1803835B8;
    }
    if ( (float)(v9 / v11) > *(float *)&dword_180383580 )
    {
      v12 = std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Desired_grow_bucket_count(
              v10,
              v8);
      std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Forced_rehash(
        v13,
        v12);
      *(_OWORD *)v18 = *(_OWORD *)std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Find_last<long>(
                                    v14,
                                    v18,
                                    (_DWORD *)v7 + 4,
                                    appended);
    }
    v17 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert_new_node_before(
                      v10,
                      appended,
                      v18[0],
                      v7);
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>((__int64)&v16);
  }
  return a2;
}
