/*
 * XREFs of ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD308
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18015FB8C (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$0 @ 0x18031FBDD (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012FC78 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent(void **this)
{
  std::_Ref_count_base *v2; // rcx

  JsonBuilder::~JsonBuilder(this + 2);
  v2 = (std::_Ref_count_base *)this[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
