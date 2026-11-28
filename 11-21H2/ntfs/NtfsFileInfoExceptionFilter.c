/*
 * XREFs of NtfsFileInfoExceptionFilter @ 0x1C0050B80
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0006684 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFileInfoExceptionFilter(__int64 a1, unsigned int **a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx

  v2 = 0;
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
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0xF4C16u);
  }
  NtfsCorruptionBreakPointTest(a1, v4);
  LOBYTE(v2) = FsRtlIsNtstatusExpected(v4) != 0;
  return v2;
}
