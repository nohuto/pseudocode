/*
 * XREFs of ??$_Emplace@U?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@1@@Z @ 0x1802B1974
 * Callers:
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6B8C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180073138 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180073138.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180228EE8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBJU-$pair@V-$basic_string@_WU-$char_t.c)
 *     ??$?0U?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@1@$$QEAU?$pair@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@1@@Z @ 0x1802B0D44 (--$-0U-$pair@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@@s.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tmap_traits@JU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBJU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@PEAX@std@@@1@AEBJ@Z @ 0x1802B2D34 (--$_Find_lower_bound@J@-$_Tree@V-$_Tmap_traits@JU-$pair@V-$basic_string@_WU-$char_traits@_W@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::_Emplace<std::pair<long,std::pair<std::wstring,long>>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 lower; // rax
  _DWORD *v5; // r10
  __int128 v6; // xmm6
  _QWORD *v7; // rax
  __int64 v8; // rbx
  _QWORD v10[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]

  lower = std::_Tree<std::_Tmap_traits<long,std::pair<std::wstring,long>,std::less<long>,std::allocator<std::pair<long const,std::pair<std::wstring,long>>>,0>>::_Find_lower_bound<long>(
            a1,
            v10);
  v6 = *(_OWORD *)lower;
  v12 = *(_QWORD *)(lower + 16);
  if ( *(_BYTE *)(v12 + 25) || *v5 < *(_DWORD *)(v12 + 32) )
  {
    if ( a1[1] == 0x333333333333333LL )
      std::_Throw_tree_length_error();
    v7 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,std::pair<std::wstring,long>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,std::pair<std::wstring,long>>,void *>>>(
           v10,
           (__int64)a1,
           *a1,
           (__int64)v5);
    v8 = v7[1];
    v7[1] = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,std::pair<std::wstring,long>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,std::pair<std::wstring,long>>,void *>>>((__int64)v10);
    v11 = v6;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v11,
                      v8);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
