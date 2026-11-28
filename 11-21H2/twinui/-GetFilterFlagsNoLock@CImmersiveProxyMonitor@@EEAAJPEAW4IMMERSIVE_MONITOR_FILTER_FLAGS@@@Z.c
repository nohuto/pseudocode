/*
 * XREFs of ?GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802C3800
 * Callers:
 *     ?GetFilterFlags@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802C3770 (-GetFilterFlags@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetFilterFlagsNoLock(
        CImmersiveProxyMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( v4 )
      v3 = *(_DWORD *)(v4 + 84);
  }
  *(_DWORD *)a2 = v3;
  return 0LL;
}
