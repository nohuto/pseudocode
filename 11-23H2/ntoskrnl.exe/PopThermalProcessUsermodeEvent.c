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
  __int64 v3; // r8
  _WORD v5[2]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+34h] [rbp-14h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v6 = 0;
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
    v7 = a1 + 14;
    v5[0] = v2;
    v5[1] = v2;
    PopThermalWriteShutdownToRegistry((__int64)v5, (void *)(a1 + 4), v3);
  }
  return 0LL;
}
