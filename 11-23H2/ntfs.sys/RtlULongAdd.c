/*
 * XREFs of RtlULongAdd
 * Callers:
 *     InitializeRestartState
 *     LfsFindLogRecord
 *     LfsLsnFinalOffset
 *     NtfsExtendRestartTable
 *     NtfsIsCorruptionRecordWellFormed
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongAdd(ULONG ulAugend, ULONG ulAddend, ULONG *pulResult)
{
  ULONG v3; // eax
  ULONG v4; // edx
  NTSTATUS result; // eax

  v3 = ulAugend + ulAddend;
  v4 = -1;
  if ( v3 >= ulAugend )
  {
    v4 = v3;
  }
  result = v3 < ulAugend ? 0xC0000095 : 0;
  *pulResult = v4;
  return result;
}
