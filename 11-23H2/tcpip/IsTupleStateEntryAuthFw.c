/*
 * XREFs of IsTupleStateEntryAuthFw @ 0x1C0170A10
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     WfpAleGetTupleStateEntry @ 0x1C00C0010 (WfpAleGetTupleStateEntry.c)
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00D3B00 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0170D80 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTupleStateEntryAuthFw(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 128);
  return v1 == 2 || v1 == 3;
}
