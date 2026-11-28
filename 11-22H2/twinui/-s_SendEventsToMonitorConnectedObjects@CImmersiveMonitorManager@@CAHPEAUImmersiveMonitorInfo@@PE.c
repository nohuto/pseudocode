/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180015D10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(_QWORD **p, unsigned int *pData)
{
  if ( *((_DWORD *)p + 9) )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*p[2] + 248LL))(p[2], pData[2]);
  return 1LL;
}
