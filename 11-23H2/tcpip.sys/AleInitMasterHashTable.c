/*
 * XREFs of AleInitMasterHashTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpHashtableCreateEx
 *     WfpHashtableDestroy
 *     WfpReportError
 */

__int64 AleInitMasterHashTable()
{
  unsigned int v0; // eax
  ULONG v1; // ecx
  __int64 FastRWLock; // rbx

  v0 = 7;
  do
  {
    v1 = gAleNumHashEntryBits + 1;
    v0 >>= 1;
    ++gAleNumHashEntryBits;
  }
  while ( v0 );
  FastRWLock = WfpHashtableCreateEx(v1, &gAleMasterHashTable);
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
    if ( FastRWLock )
    {
      WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
      goto LABEL_8;
    }
  }
  if ( FastRWLock )
  {
LABEL_8:
    WfpReportError(FastRWLock, "AleInitMasterHashTable");
  }
  return FastRWLock;
}
