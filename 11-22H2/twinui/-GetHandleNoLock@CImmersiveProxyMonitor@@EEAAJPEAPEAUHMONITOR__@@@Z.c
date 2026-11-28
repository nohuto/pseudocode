/*
 * XREFs of ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18008F920
 * Callers:
 *     ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18008F8C0 (-GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandleNoLock(CImmersiveProxyMonitor *this, HMONITOR *a2)
{
  __int64 v2; // rax
  HMONITOR *v3; // rax

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(HMONITOR **)(v2 + 8);
    if ( v3 )
      *a2 = *v3;
  }
  return 0LL;
}
