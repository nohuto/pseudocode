/*
 * XREFs of AleInitMasterHashTable @ 0x1C00C349C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00C3BC8 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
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
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
    if ( FastRWLock )
    {
      WfpHashtableDestroy(&gAleMasterHashTable);
      goto LABEL_8;
    }
  }
  if ( FastRWLock )
LABEL_8:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
  return FastRWLock;
}
