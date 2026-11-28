/*
 * XREFs of ??1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D202C
 * Callers:
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D1F64 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$11 @ 0x18031EFA1 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$11.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801D1D8C (--1-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$less@_J.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::~AgentTriggerBuffer(char **this)
{
  std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::~_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>(this + 10);
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
