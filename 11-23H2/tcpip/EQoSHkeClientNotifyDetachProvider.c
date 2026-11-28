/*
 * XREFs of EQoSHkeClientNotifyDetachProvider @ 0x1C024CAD0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSHkeDeregister @ 0x1C02499A0 (EQoSHkeDeregister.c)
 */

__int64 __fastcall EQoSHkeClientNotifyDetachProvider(__int64 a1)
{
  bool v2; // di

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1) == 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
    EQoSHkeDeregister();
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  }
  else if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    *(_DWORD *)(a1 + 64) = 1;
  }
  EQoSHkeBindingContext = 0LL;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  KeLeaveCriticalRegion();
  return !v2 ? 0x103 : 0;
}
