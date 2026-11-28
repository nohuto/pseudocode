/*
 * XREFs of ??1?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801E1B54
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$5 @ 0x18031FD63 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::ShutdownConnections_::_1_::dtor$0 @ 0x180320067 (_Microsoft--Diagnostics--AgentManager--ShutdownConnections_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$2 @ 0x180321BDB (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::~map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>(a1);
}
