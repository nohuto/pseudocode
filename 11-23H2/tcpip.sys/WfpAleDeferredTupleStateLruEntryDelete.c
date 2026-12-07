/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete
 * Callers:
 *     <none>
 * Callees:
 *     IsTupleStateEntryAuthFw
 *     WfpAleDestroyTupleEntry
 */

unsigned __int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _QWORD *v1; // rcx

  _InterlockedDecrement(&dword_1C0222E44);
  if ( IsTupleStateEntryAuthFw(a1 - 24) )
  {
    _InterlockedDecrement(&dword_1C0222E48);
  }
  return WfpAleDestroyTupleEntry(v1);
}
