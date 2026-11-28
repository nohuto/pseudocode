/*
 * XREFs of ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x1802C9688
 * Callers:
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CA1CC (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$?MDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0@Z @ 0x180025DF0 (--$-MDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180073138 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180073138.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1801434B0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180166A04 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v6; // rbp
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  size_t size_of; // rax
  _QWORD *v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  *(_QWORD *)&v13 = v7;
  DWORD2(v13) = 0;
  v8 = v6;
  while ( !*((_BYTE *)v7 + 25) )
  {
    *(_QWORD *)&v13 = v7;
    if ( (unsigned __int8)std::operator<<char>(v7 + 4, (_QWORD *)a3) )
    {
      DWORD2(v13) = 0;
      v7 = (__int64 *)v7[2];
    }
    else
    {
      DWORD2(v13) = 1;
      v8 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v8 + 25) || (unsigned __int8)std::operator<<char>((_QWORD *)a3, v8 + 4) )
  {
    if ( a1[1] == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v12 = (unsigned __int64)a1;
    size_of = std::_Get_size_of_n<72>(1uLL);
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v10[6] = 0LL;
    v10[7] = 0LL;
    *((_OWORD *)v10 + 2) = *(_OWORD *)a3;
    *((_OWORD *)v10 + 3) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 15LL;
    *(_BYTE *)a3 = 0;
    *((_DWORD *)v10 + 16) = 0;
    *v10 = v6;
    v10[1] = v6;
    v10[2] = v6;
    *((_WORD *)v10 + 12) = 0;
    *((_QWORD *)&v12 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *>>>((__int64)&v12);
    v12 = v13;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v12,
                      (__int64)v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
