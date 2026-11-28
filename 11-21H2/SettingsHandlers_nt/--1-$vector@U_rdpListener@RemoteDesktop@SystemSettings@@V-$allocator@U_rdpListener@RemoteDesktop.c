/*
 * XREFs of ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801D080C
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath_::_1_::dtor$0 @ 0x180249C5F (_SystemSettings--RemoteDesktopHandlers--RetrieveRdpListenerRegistryPath_--_1_--dtor$0.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::get_IsEnabled_::_1_::dtor$6 @ 0x180249C71 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--get_IsEnabled_--_1_--dtor$6.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled_::_1_::dtor$0 @ 0x180249DD0 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDPEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
