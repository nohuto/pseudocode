/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00D3B00
 * Callers:
 *     <none>
 * Callees:
 *     IsTupleStateEntryAuthFw @ 0x1C0170A10 (IsTupleStateEntryAuthFw.c)
 *     WfpAleDestroyTupleEntry @ 0x1C0170B80 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _InterlockedDecrement(&dword_1C0222E44);
  if ( (unsigned int)IsTupleStateEntryAuthFw(a1 - 24) )
    _InterlockedDecrement(&dword_1C0222E48);
  return WfpAleDestroyTupleEntry();
}
