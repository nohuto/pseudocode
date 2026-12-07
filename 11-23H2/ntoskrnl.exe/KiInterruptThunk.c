/*
 * XREFs of KiInterruptThunk
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlTruncateSmallMcb
 */

__int64 __fastcall KiInterruptThunk(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  return FsRtlTruncateSmallMcb(a1, a2, a3, a4);
}
