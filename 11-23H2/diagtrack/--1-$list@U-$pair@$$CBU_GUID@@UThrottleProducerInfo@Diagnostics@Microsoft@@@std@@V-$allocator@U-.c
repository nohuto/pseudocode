/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180287F78
 * Callers:
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$7 @ 0x18036B3F0 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180287430 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnosti.c)
 */

void __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::~list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>(
        char **a1)
{
  std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, 0x78uLL);
}
