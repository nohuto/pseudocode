/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00D3230
 * Callers:
 *     <none>
 * Callees:
 *     IsTupleStateEntryAuthFw @ 0x1C016FDA0 (IsTupleStateEntryAuthFw.c)
 *     WfpAleDestroyTupleEntry @ 0x1C016FF10 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _InterlockedDecrement(&dword_1C0221E84);
  if ( (unsigned int)IsTupleStateEntryAuthFw(a1 - 24) )
    _InterlockedDecrement(&dword_1C0221E88);
  return WfpAleDestroyTupleEntry();
}
