/*
 * XREFs of IsTupleStateEntryAuthFw
 * Callers:
 *     ProcessALEForTransportPacket
 *     WfpAleDeferredTupleStateLruEntryDelete
 *     WfpAleGetTupleStateEntry
 *     WfpAleInsertTupleStateEntry
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTupleStateEntryAuthFw(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 128);
  return v1 == 2 || v1 == 3;
}
