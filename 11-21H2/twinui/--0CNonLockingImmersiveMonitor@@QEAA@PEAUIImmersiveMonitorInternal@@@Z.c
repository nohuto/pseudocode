/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x1800272E8
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180027000 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CNonLockingImmersiveMonitor *__fastcall CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitorInternal *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)this = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v3 = (_QWORD *)((char *)this + 16);
  *v3 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  return this;
}
