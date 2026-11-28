/*
 * XREFs of ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@5@@Z @ 0x1801389B4
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180016CD8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801EA628 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18022745C (-ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$shared_ptr@VIForwarder.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180228ACC (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007E50C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18007E50C.c)
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180138A78 (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$shared_ptr@VIForwarder@Diagno.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ForwarderMap::AddOrMerge(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __m128i v13; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a3;
  v7 = *a3 + 16LL;
  if ( *(_QWORD *)(*a3 + 40LL) >= 8uLL )
    v7 = *(_QWORD *)(v3 + 16);
  v8 = *(_QWORD *)(v3 + 32);
  v13.m128i_i64[0] = v7;
  v13.m128i_i64[1] = v8;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
    a1,
    a2,
    &v13);
  if ( (__int64 *)*a2 == *a1 )
  {
    v9 = *a3;
    v10 = *a3 + 16LL;
    if ( *(_QWORD *)(*a3 + 40LL) >= 8uLL )
      v10 = *(_QWORD *)(v9 + 16);
    v11 = *(_QWORD *)(v9 + 32);
    v13.m128i_i64[0] = v10;
    v13.m128i_i64[1] = v11;
    ((void (__fastcall *)(__int64 **, _QWORD *, __m128i *, _QWORD *))std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>)(
      a1,
      v14,
      &v13,
      a3);
    *a2 = v14[0];
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*a2 + 64LL) + 16LL))(*(_QWORD *)(*a2 + 64LL), *a3);
  }
  return a2;
}
