/*
 * XREFs of ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180178288
 * Callers:
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B128 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B2F8 (-SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AE.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180258DEC (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180259058 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18025920C (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(
        __int64 **a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  v3 = **a1;
  *v2 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return *a1;
}
