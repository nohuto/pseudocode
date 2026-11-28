/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00C7DF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x1C0161B48 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _InterlockedDecrement(&dword_1C02197C4);
  if ( (unsigned int)(*(_DWORD *)(a1 - 24 + 128) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C02197C8);
  return WfpAleDestroyTupleEntry();
}
