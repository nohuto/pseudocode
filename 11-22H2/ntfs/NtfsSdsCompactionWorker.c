/*
 * XREFs of NtfsSdsCompactionWorker @ 0x1C0259A50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0259B0C (NtfsSendSdsCompactionEvent.c)
 */

__int64 __fastcall NtfsSdsCompactionWorker(__int64 a1)
{
  return NtfsSendSdsCompactionEvent(a1, *(_QWORD *)(a1 + 96));
}
