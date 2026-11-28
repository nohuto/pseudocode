/*
 * XREFs of ?IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802C3E90
 * Callers:
 *     ?IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802C3E30 (-IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsConnectedNoLock(CImmersiveProxyMonitor *this, int *a2)
{
  __int64 v2; // r8
  BOOL v3; // eax

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  if ( v2 )
    v3 = *(_QWORD *)(v2 + 8) != 0LL;
  *a2 = v3;
  return 0LL;
}
