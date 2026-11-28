/*
 * XREFs of ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DDAC4
 * Callers:
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DD9D0 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DDCE0 (--_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801ED344 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$0 @ 0x180359D82 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$0 @ 0x18035ACE9 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180166F7C (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$s.c)
 */

void __fastcall Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>(this + 11);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
}
