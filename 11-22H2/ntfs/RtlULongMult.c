/*
 * XREFs of RtlULongMult @ 0x1C004AF1C
 * Callers:
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0215188 (NtfsIsCorruptionRecordWellFormed.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongMult(ULONG ulMultiplicand, ULONG ulMultiplier, ULONG *pulResult)
{
  unsigned __int64 v3; // r9
  ULONG v4; // ecx

  v3 = ulMultiplier * (unsigned __int64)ulMultiplicand;
  v4 = -1;
  if ( v3 <= 0xFFFFFFFF )
    v4 = v3;
  *pulResult = v4;
  return v3 > 0xFFFFFFFF ? 0xC0000095 : 0;
}
