/*
 * XREFs of NtfsWriteZerosToPagesWorker @ 0x1C004B3B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteZerosToPages @ 0x1C020B2B8 (NtfsWriteZerosToPages.c)
 */

LONG __fastcall NtfsWriteZerosToPagesWorker(__int64 a1)
{
  LONG result; // eax

  NtfsWriteZerosToPages(
    *(_QWORD *)a1,
    *(_QWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 32),
    a1 + 40,
    a1 + 48);
  result = _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 56), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 56) + 8LL), 0, 0);
  return result;
}
