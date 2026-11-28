/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x180112490
 * Callers:
 *     ?IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802DBCF0 (-IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsPrimaryNoLock(CImmersiveProxyMonitor *this, int *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *a2 = 0;
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( v3 )
      *a2 = *(unsigned __int8 *)(v3 + 44);
  }
  return 0LL;
}
