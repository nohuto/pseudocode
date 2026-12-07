/*
 * XREFs of ReleaseSRWLockExclusive_0
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 *     ?RemoveListener@CBandWorkArea@@UEAAJK@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ReleaseSRWLockExclusive_0(PSRWLOCK SRWLock)
{
  ReleaseSRWLockExclusive(SRWLock);
}
