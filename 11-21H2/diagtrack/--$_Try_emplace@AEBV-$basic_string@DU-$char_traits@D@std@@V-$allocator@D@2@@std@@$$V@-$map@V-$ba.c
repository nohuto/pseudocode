/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801DC4C0
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18008C340 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18012E2F0 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1801326A8 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$?RV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1801DBAB4 (--$-RV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V01@@CaseInsensitiveLessThanP.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DD21C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  size_t size_of; // rax
  _QWORD *v10; // rsi
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  *(_QWORD *)&v13 = v7;
  DWORD2(v13) = 0;
  while ( !*((_BYTE *)v7 + 25) )
  {
    *(_QWORD *)&v13 = v7;
    if ( Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::string,std::string>(
           (__int64)a1,
           v7 + 4,
           a3) )
    {
      DWORD2(v13) = 0;
      v7 = (__int64 *)v7[2];
    }
    else
    {
      DWORD2(v13) = 1;
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v6 + 25)
    || Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::string,std::string>(
         (__int64)a1,
         a3,
         v6 + 4) )
  {
    if ( a1[1] == 0x333333333333333LL )
      std::_Throw_tree_length_error();
    v8 = (__int64 *)*a1;
    *(_QWORD *)&v12 = a1;
    size_of = std::_Get_size_of_n<80>(1uLL);
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    std::string::string((__int64)(v10 + 4), (__int64)a3);
    v10[8] = 0LL;
    v10[9] = 0LL;
    *v10 = v8;
    v10[1] = v8;
    v10[2] = v8;
    *((_WORD *)v10 + 12) = 0;
    *((_QWORD *)&v12 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(&v12);
    v12 = v13;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>>::_Insert_node(
                      a1,
                      (__int64)&v12,
                      (__int64)v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v6;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
