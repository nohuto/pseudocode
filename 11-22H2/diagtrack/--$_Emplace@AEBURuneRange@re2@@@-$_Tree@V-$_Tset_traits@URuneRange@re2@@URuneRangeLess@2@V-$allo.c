/*
 * XREFs of ??$_Emplace@AEBURuneRange@re2@@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@_N@1@AEBURuneRange@re2@@@Z @ 0x1802C6888
 * Callers:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@AEBURuneRange@re2@@@Z @ 0x1802C6FF4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allo_ea_1802C6FF4.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800333C0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180101FE0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@U-$pair@$$CBKUSessionInfo@AppIdMetadata@Dia.c)
 *     ??$_Find_lower_bound@URuneRange@re2@@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@AEBURuneRange@re2@@@Z @ 0x1802C6C9C (--$_Find_lower_bound@URuneRange@re2@@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V.c)
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@@Z @ 0x1802C7078 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@std@@QEAA.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x1802C9108 (-_Check_grow_by_1@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRan.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::_Emplace<re2::RuneRange const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm6
  __int64 v8; // rbx
  __int64 v9; // rbx
  _BYTE v11[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]

  v6 = std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::_Find_lower_bound<re2::RuneRange>(
         a1,
         v11);
  v7 = *(_OWORD *)v6;
  v14 = *(_QWORD *)(v6 + 16);
  if ( *(_BYTE *)(v14 + 25) || *(_DWORD *)(a3 + 4) < *(_DWORD *)(v14 + 28) )
  {
    std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::_Check_grow_by_1(a1);
    v8 = *a1;
    std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
      v11,
      a1);
    *(_QWORD *)(v12 + 28) = *(_QWORD *)a3;
    *(_QWORD *)v12 = v8;
    *(_QWORD *)(v12 + 8) = v8;
    *(_QWORD *)(v12 + 16) = v8;
    *(_BYTE *)(v12 + 24) = 0;
    *(_BYTE *)(v12 + 25) = 0;
    v9 = v12;
    v12 = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>((__int64)v11);
    v13 = v7;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v13,
                      v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v14;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
