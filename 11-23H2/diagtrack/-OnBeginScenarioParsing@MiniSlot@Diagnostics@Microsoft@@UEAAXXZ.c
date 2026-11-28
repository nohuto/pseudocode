/*
 * XREFs of ?OnBeginScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180277910
 * Callers:
 *     <none>
 * Callees:
 *     ?OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180105960 (-OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180278A74 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180278A74.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::OnBeginScenarioParsing(Microsoft::Diagnostics::MiniSlot *this)
{
  Microsoft::Diagnostics::TraceSlot::OnBeginScenarioParsing(this);
  std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::clear((char *)this + 1368);
  *((_DWORD *)this + 358) = 0;
}
