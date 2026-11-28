/*
 * XREFs of ??4ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801DD55C
 * Callers:
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801DE160 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x180055EE4 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180055FE8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801E06E0 (-clear@-$_Tree@V-$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@2.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::operator=(__int64 a1, __int64 a2)
{
  std::string::operator=(a1, a2);
  if ( a1 + 32 != a2 + 32 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 32));
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      (__int64 *)(a1 + 32),
      (__int64 *)(a2 + 32));
  }
  if ( a1 + 48 != a2 + 48 )
  {
    std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::clear(a1 + 48);
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      (__int64 *)(a1 + 48),
      (__int64 *)(a2 + 48));
  }
  if ( a1 + 64 != a2 + 64 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 64));
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      (__int64 *)(a1 + 64),
      (__int64 *)(a2 + 64));
  }
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
  return a1;
}
