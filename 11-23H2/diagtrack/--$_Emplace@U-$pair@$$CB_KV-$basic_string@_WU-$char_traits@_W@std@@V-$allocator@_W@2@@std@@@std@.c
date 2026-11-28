/*
 * XREFs of ??$_Emplace@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x1802872E8
 * Callers:
 *     ??$insert@$00$0A@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180287628 (--$insert@$00$0A@@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800333C0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?0U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x1802870D0 (--$-0U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@@-$_Tr.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180287DE8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBJV-$basic_string@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::_Emplace<std::pair<unsigned __int64 const,std::wstring>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 *v6; // r8
  unsigned __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 *v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]

  std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
    &v9,
    (__int64)a1,
    *a1,
    a3);
  v5 = v10;
  v6 = *(__int64 **)(*a1 + 8);
  v11 = v6;
  v12 = 0;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *(_QWORD *)(v10 + 32);
    do
    {
      v11 = v6;
      if ( v7 >= v6[4] )
      {
        v12 = 0;
        v6 = (__int64 *)v6[2];
      }
      else
      {
        v12 = 1;
        v6 = (__int64 *)*v6;
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( a1[1] == 0x38E38E38E38E38ELL )
    std::_Throw_tree_length_error();
  v10 = 0LL;
  std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,std::wstring>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,std::wstring>,void *>>>(&v9);
  *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                    a1,
                    (__int64)&v11,
                    v5);
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
