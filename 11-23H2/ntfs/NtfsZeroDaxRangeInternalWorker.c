/*
 * XREFs of NtfsZeroDaxRangeInternalWorker @ 0x1C004B4E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C020BF7C (NtfsZeroDaxRangeInternal.c)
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
