/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C0211AA4
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01AAE28 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned int Exception)
{
  if ( NtfsStatusDebugFlags
    && Exception != 294
    && Exception
    && Exception - 298 > 1
    && Exception < 0xFFFFFFED
    && Exception != -1073741608
    && Exception != -1073741802
    && Exception != -1073741807
    && Exception + 2147483643 > 1
    && Exception != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 0xC586Bu);
  }
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
