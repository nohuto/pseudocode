/*
 * XREFs of ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180152620
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113A6C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA3B4 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18015264C (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *__fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear(
        __int64 a1)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *result; // rax

  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(*(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)a1);
  result = *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)a1;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  return result;
}
