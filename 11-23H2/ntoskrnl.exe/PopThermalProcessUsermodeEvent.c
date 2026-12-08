/*
 * XREFs of PopThermalProcessUsermodeEvent
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceUsermodeThermalEvent
 *     PopDiagTraceUsermodeTripPointExceeded
 *     PopReleaseRwLock
 *     PopSqmThermalUsermodeEvent
 *     PopThermalEventTransitionDisableDeepSleep
 *     PopThermalWriteShutdownToRegistry
 */

__int64 __fastcall PopThermalProcessUsermodeEvent(__int64 a1)
{
  __int16 v2; // ax
  _WORD v4[2]; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+34h] [rbp-14h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  v5 = 0;
  PopDiagTraceUsermodeThermalEvent(a1);
  PopThermalEventTransitionDisableDeepSleep(*(_DWORD *)a1);
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      PopDiagTraceUsermodeTripPointExceeded(*(_WORD *)(a1 + 12), a1 + 14, *(_DWORD *)(a1 + 8), 0);
      PopSqmThermalUsermodeEvent(*(_WORD *)(a1 + 12), a1 + 14, *(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 4), 0);
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
      byte_140C3C7F2 = 1;
      PopReleaseRwLock(&PopThermalStateTransitionContext);
    }
  }
  else
  {
    PopDiagTraceUsermodeTripPointExceeded(*(_WORD *)(a1 + 12), a1 + 14, *(_DWORD *)(a1 + 8), 1);
    PopSqmThermalUsermodeEvent(*(_WORD *)(a1 + 12), a1 + 14, *(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 4), 1);
    v2 = 2 * *(_WORD *)(a1 + 12);
    v6 = a1 + 14;
    v4[0] = v2;
    v4[1] = v2;
    PopThermalWriteShutdownToRegistry((__int64)v4, (void *)(a1 + 4));
  }
  return 0LL;
}
