/*
 * XREFs of ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B4DC
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B614 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A8A60 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$0 @ 0x1803669F6 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$18 @ 0x180366DD0 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$18.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800B4AE8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 */

void __fastcall Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    this + 11,
    (__int64)(this + 11));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
}
