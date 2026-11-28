/*
 * XREFs of ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x18005606C
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800564E0 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180054174 (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$shared_ptr@VIForwarder@Diagno.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180054D40 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V-$_Tmap_trait.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ForwarderMap::AddOrMerge(__int64 **a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  __m128i v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a2;
  v5 = (__int64 *)(*(_QWORD *)a2 + 16LL);
  v6 = (__int64)v5;
  v7 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 40LL) >= 8uLL )
    v6 = *v5;
  v9.m128i_i64[0] = v6;
  v9.m128i_i64[1] = v7;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
    a1,
    &v11,
    &v9);
  if ( (__int64 *)v11 != *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v11 + 64) + 16LL))(*(_QWORD *)(v11 + 64), v2);
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (__int64 *)*v5;
  v9.m128i_i64[0] = (__int64)v5;
  v9.m128i_i64[1] = v7;
  return std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
           a1,
           (__int64)v10,
           (int)&v9,
           a2);
}
