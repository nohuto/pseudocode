/*
 * XREFs of ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x180173C00
 * Callers:
 *     ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x1801741B0 (-ResumeUpdates@CBackstackManager@@UEAAJXZ.c)
 *     ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x180174330 (-SuspendUpdates@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180174678 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CBackstackManager::EnsureVisibleAppTimestamps(IUnknown **this)
{
  unsigned int i; // esi
  void *v3; // rbx
  int (__fastcall *v4)(void *, _QWORD, IUnknown **); // rdi
  unsigned int v6; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+40h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 9),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v6) >= 0 )
  {
    punk = 0LL;
    for ( i = 0; i < v6; ++i )
    {
      v3 = ppvOut;
      v4 = *(int (__fastcall **)(void *, _QWORD, IUnknown **))(*(_QWORD *)ppvOut + 40LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
      if ( v4(v3, i, &punk) >= 0 )
        CBackstackManager::_EnsureVisibleAppTimestampsForMonitor((CBackstackManager *)(this - 11), punk);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
