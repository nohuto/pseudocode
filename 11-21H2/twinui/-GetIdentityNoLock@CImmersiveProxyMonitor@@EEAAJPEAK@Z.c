/*
 * XREFs of ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18009BF70
 * Callers:
 *     ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802C38C0 (-GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentityNoLock(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *a2 = 0;
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( v3 )
      *a2 = *(_DWORD *)(v3 + 8);
  }
  return 0LL;
}
