/*
 * XREFs of EQoSHkeClientNotifyDetachProvider
 * Callers:
 *     <none>
 * Callees:
 *     EQoSHkeDeregister
 */

__int64 __fastcall EQoSHkeClientNotifyDetachProvider(__int64 a1)
{
  bool v2; // di

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1) == 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0);
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
    KeLeaveCriticalRegion();
    EQoSHkeDeregister();
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0);
  }
  else if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    *(_DWORD *)(a1 + 64) = 1;
  }
  EQoSHkeBindingContext = 0LL;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
  KeLeaveCriticalRegion();
  return !v2 ? 0x103 : 0;
}
