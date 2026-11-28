/*
 * XREFs of ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180199FEC
 * Callers:
 *     ??_EAgentUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019AD90 (--_EAgentUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801995F4 (--1-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEA.c)
 */

void __fastcall Microsoft::Diagnostics::AgentUtcApiManager::~AgentUtcApiManager(char **this)
{
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>(this + 38);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 28));
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase((Microsoft::Diagnostics::UtcApiManagerBase *)this);
}
