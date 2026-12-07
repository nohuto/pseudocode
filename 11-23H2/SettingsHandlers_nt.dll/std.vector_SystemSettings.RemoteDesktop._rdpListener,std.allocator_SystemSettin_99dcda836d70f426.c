/*
 * XREFs of ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts_::_1_::dtor$0
 *     _SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(
        __int64 a1)
{
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Tidy(a1);
}
