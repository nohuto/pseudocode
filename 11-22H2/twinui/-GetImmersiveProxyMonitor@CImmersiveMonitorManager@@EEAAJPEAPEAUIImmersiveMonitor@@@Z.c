/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800277F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitor **a2)
{
  unsigned int v2; // r8d
  _QWORD *v3; // rax

  v2 = -2147023728;
  v3 = (_QWORD *)*((_QWORD *)this + 38);
  if ( v3 && *v3 )
    return (**(unsigned int (__fastcall ***)(_QWORD, GUID *, struct IImmersiveMonitor **))*v3)(
             *v3,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a2);
  return v2;
}
