/*
 * XREFs of RtlMultipleFreeHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 */

ULONG RtlMultipleFreeHeap(HANDLE HeapHandle, ULONG Flags, ULONG Count, PVOID *Array)
{
  ULONG v4; // ebx

  v4 = 0;
  if ( !Count )
  {
    return Count;
  }
  while ( RtlFreeHeap(HeapHandle, Flags, *Array) )
  {
    ++v4;
    ++Array;
    if ( v4 >= Count )
    {
      return Count;
    }
  }
  return v4;
}
