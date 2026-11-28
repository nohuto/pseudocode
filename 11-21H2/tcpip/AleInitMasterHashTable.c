/*
 * XREFs of AleInitMasterHashTable @ 0x1C00BA86C
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00BB200 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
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
  FastRWLock = WfpHashtableCreateEx(v1);
  if ( FastRWLock )
    goto LABEL_7;
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable);
LABEL_7:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
  }
  return FastRWLock;
}
