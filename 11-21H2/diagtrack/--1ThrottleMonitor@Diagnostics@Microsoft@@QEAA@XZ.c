/*
 * XREFs of ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F394
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F4CC (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026F05C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$0 @ 0x18032788D (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$19 @ 0x180327C9E (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$19.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800D9E60 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 */

void __fastcall Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    this + 11,
    (__int64)(this + 11));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
}
