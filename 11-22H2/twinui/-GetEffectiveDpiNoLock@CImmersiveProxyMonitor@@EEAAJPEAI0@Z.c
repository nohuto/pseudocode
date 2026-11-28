/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x180112370
 * Callers:
 *     ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1802DB370 (-GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpiNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // rcx

  v3 = *((_QWORD *)this + 10);
  if ( v3 && (v4 = *(_QWORD **)(v3 + 8)) != 0LL )
  {
    GetDpiForMonitor(*v4, 0LL, a2, a3);
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 0LL;
}
