/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C0067164
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0006684 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  unsigned int v4; // edx
  int v5; // ebx

  v4 = **a2;
  if ( NtfsStatusDebugFlags
    && v4 != 294
    && v4
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x330AFDu);
  }
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
