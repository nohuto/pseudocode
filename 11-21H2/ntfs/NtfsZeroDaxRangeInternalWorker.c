/*
 * XREFs of NtfsZeroDaxRangeInternalWorker @ 0x1C0048930
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 */

LONG __fastcall NtfsZeroDaxRangeInternalWorker(__int64 a1)
{
  LONG result; // eax

  NtfsZeroDaxRangeInternal(*(_QWORD *)a1);
  result = _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 32), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 32) + 8LL), 0, 0);
  return result;
}
