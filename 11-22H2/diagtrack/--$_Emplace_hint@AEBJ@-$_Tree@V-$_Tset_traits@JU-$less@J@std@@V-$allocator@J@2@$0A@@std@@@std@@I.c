/*
 * XREFs of ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802F1200
 * Callers:
 *     ??$insert@V?$span_iterator@$$CBJ@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@$$CBJ@details@gsl@@0@Z @ 0x1802F2FDC (--$insert@V-$span_iterator@$$CBJ@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$alloca.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F770 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800E7BA4 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@U-$pair@$$CB_KH@std@@PEAX@std@@@std@@@std@@.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801F3718 (-_Check_grow_by_1@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@IEAAX.c)
 *     ??$?0AEBJ@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@JPEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@JPEAX@std@@@1@PEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x1802EFF40 (--$-0AEBJ@-$_Tree_temp_node@V-$allocator@U-$_Tree_node@JPEAX@std@@@std@@@std@@QEAA@AEAV-$allocat.c)
 *     ??$_Find_hint@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@JPEAX@std@@@1@QEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x1802F1FBC (--$_Find_hint@J@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@IEBA-AU.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Emplace_hint<long const &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v5; // rax
  __int128 v6; // xmm6
  _QWORD *v8; // rax
  __int64 v9; // rbx
  _QWORD v10[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]

  v5 = std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_hint<long>(a1, v10, a2, a3);
  v6 = *(_OWORD *)v5;
  v12 = *(_QWORD *)(v5 + 16);
  v11 = v6;
  if ( (_BYTE)v12 )
    return v11;
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Check_grow_by_1((__int64)a1);
  v8 = std::_Tree_temp_node<std::allocator<std::_Tree_node<long,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<long,void *>>>(
         v10,
         (__int64)a1,
         *a1,
         a3);
  v9 = v8[1];
  v8[1] = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>((__int64)v10);
  v11 = v6;
  return std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
           a1,
           (__int64)&v11,
           v9);
}
