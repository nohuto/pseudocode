/*
 * XREFs of RtlULongAdd @ 0x1C001DD54
 * Callers:
 *     LfsFindLogRecord @ 0x1C0159708 (LfsFindLogRecord.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 *     LfsLsnFinalOffset @ 0x1C01C2B30 (LfsLsnFinalOffset.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0214F88 (NtfsIsCorruptionRecordWellFormed.c)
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
    v4 = v3;
  result = v3 < ulAugend ? 0xC0000095 : 0;
  *pulResult = v4;
  return result;
}
