/*
 * XREFs of RtlNumberOfClearBitsInRange
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBitsInRange
 */

ULONG RtlNumberOfClearBitsInRange(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  ULONG v4; // eax

  v4 = RtlNumberOfSetBitsInRange(BitMapHeader, StartingIndex, Length);
  if ( v4 == -1 )
  {
    return -1;
  }
  else
  {
    return Length - v4;
  }
}
