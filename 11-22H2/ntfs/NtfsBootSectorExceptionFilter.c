/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C021B118
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01B3E24 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBootSectorExceptionFilter(unsigned int Exception)
{
  unsigned int v1; // edi

  v1 = 0;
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
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 0xC585Du);
  }
  if ( !FsRtlIsNtstatusExpected(Exception) )
    return 0LL;
  LOBYTE(v1) = Exception != -1073741670;
  return v1;
}
