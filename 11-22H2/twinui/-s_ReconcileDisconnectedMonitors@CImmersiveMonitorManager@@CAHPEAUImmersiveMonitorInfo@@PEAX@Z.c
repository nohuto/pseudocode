/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180058F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180058F90 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(
        _DWORD *p,
        CImmersiveMonitorManager *pData)
{
  if ( !*((_BYTE *)p + 32) && *((_BYTE *)p + 33) )
  {
    p[9] |= 2u;
    p[10] |= 0x20u;
    *((_BYTE *)p + 33) = 0;
    *(_QWORD *)p = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)p + 2) + 272LL))(*((_QWORD *)p + 2));
  }
  CImmersiveMonitorManager::_RemoveProxyIfNeeded(pData, (struct ImmersiveMonitorInfo *)p);
  return 1LL;
}
