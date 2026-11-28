/*
 * XREFs of ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x18005163C
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x180051758 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QEAPEAUIWeakReference@@@Z @ 0x180051890 (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microso.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::_InitializeRegistryMonitor(CPlayToReceiverManager *this)
{
  HANDLE EventW; // rax
  PVOID v3; // rbx
  PTP_WAIT ThreadpoolWait; // rax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  PVOID pv; // [rsp+60h] [rbp+18h] BYREF

  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 0x10u, (PHKEY)this + 6) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 7) = EventW;
    if ( EventW )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(char *, __int64 *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8, &v5);
      v6 = v5;
      Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(&pv, &v6);
      v3 = pv;
      if ( pv )
      {
        ThreadpoolWait = CreateThreadpoolWait(
                           CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback,
                           pv,
                           0LL);
        *((_QWORD *)this + 8) = ThreadpoolWait;
        if ( ThreadpoolWait )
          v3 = 0LL;
        if ( v3 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v5);
    }
  }
}
