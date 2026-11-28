/*
 * XREFs of ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800421F4
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x180042234 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C17F4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800426CC (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rdi
  Microsoft::Diagnostics::EventRateMonitor *v2; // rbx

  v1 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v2 = this;
  do
  {
    *(_QWORD *)v2 = 0LL;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)v2 + 8);
    v2 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v2 + 24);
  }
  while ( v2 != v1 );
}
