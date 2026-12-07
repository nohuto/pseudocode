/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

CNonLockingImmersiveMonitor *__fastcall CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitorInternal *a2)
{
  __int64 *v3; // rcx

  *(_QWORD *)this = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v3 = (__int64 *)((char *)this + 16);
  *v3 = (__int64)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  return this;
}
