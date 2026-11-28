/*
 * XREFs of ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x180111CBC
 * Callers:
 *     ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180111BC8 (-_Tidy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?_Change_array@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K1@Z @ 0x180111C28 (-_Change_array@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocat.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180111D60 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ??$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18022C774 (--$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Emplace_reallocate_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent__::_1_::catch$0 @ 0x18036CAEC (_std--vector_Microsoft--Diagnostics--RemoteAggregatorManager--BufferedEvent_std--allocator_Micro.c)
 * Callees:
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180111CF4 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *this,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a2)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent(v3);
      v3 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
