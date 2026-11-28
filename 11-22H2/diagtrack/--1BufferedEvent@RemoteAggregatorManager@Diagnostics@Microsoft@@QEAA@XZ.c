/*
 * XREFs of ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159ACC
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18015264C (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$0 @ 0x18034F7CE (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800CAE14 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent(void **this)
{
  __int64 (__fastcall ***v2)(); // rcx

  JsonBuilder::~JsonBuilder(this + 2);
  v2 = (__int64 (__fastcall ***)())this[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
