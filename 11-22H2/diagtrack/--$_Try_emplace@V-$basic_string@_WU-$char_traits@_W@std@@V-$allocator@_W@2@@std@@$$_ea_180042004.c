/*
 * XREFs of ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180042004
 * Callers:
 *     ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041DF8 (-IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV-$basic_string_vi.c)
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004804C (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180042190 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180043A44 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180043A44.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180043C30 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1801679A4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

__int64 __fastcall std::map<std::wstring,unsigned long,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,unsigned long>>>::_Try_emplace<std::wstring,>(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  __int64 *v4; // rbp
  __int64 *v8; // rbx
  bool v9; // cf
  _QWORD *v10; // rdx
  __int64 *v11; // rcx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  int v15; // eax
  int v16; // esi
  __int64 *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  char v21; // [rsp+30h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-50h]
  __int64 *v23; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+48h] [rbp-40h]
  _QWORD *v25; // [rsp+90h] [rbp+8h] BYREF

  v4 = *a1;
  v24 = 0;
  v8 = (__int64 *)v4[1];
  v23 = v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = a3[3] < 8uLL;
    v10 = a3;
    v23 = v8;
    if ( !v9 )
      v10 = (_QWORD *)*a3;
    v11 = v8 + 4;
    v12 = a3[2];
    if ( (unsigned __int64)v8[7] >= 8 )
      v11 = (__int64 *)v8[4];
    v13 = v8[6];
    v14 = a3[2];
    if ( v12 >= v13 )
      v14 = v8[6];
    v15 = _o__wcsnicmp(v11, v10, v14);
    if ( v15 )
      v16 = v15;
    else
      v16 = v13 - v12;
    if ( v16 >= 0 )
    {
      v4 = v8;
      v24 = 1;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v24 = 0;
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v4 + 25)
    || (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                          a1,
                          a3,
                          v4 + 4) )
  {
    if ( a1[1] == (__int64 *)0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v17 = *a1;
    v25 = a3;
    v18 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            (unsigned int)&v21,
            (_DWORD)a1,
            (_DWORD)v17,
            a4,
            (__int64)&v25);
    v19 = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = 0LL;
    if ( v22 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v22 + 32));
      if ( v22 )
        std::_Deallocate<16,0>(v22, 0x48uLL);
    }
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Insert_node(
                      a1,
                      &v23,
                      v19);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
