/*
 * XREFs of AcquireSRWLockExclusive_0 @ 0x18009B031
 * Callers:
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800256B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180026310 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800580BC (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x18005BC20 (-RemoveListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x18005BDA0 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x18005BF20 (-Unregister@CImmersiveMonitorManager@@EEAAJK@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall AcquireSRWLockExclusive_0(PSRWLOCK SRWLock)
{
  AcquireSRWLockExclusive(SRWLock);
}
