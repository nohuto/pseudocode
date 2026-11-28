/*
 * XREFs of NtfsFlushVolumeExceptionFilter @ 0x1C0050CB8
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsFlushVolumeExceptionFilter(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( !NtfsStatusDebugFlags )
    goto LABEL_12;
  if ( a3 == 294 || !a3 || a3 - 298 <= 1 )
    return a3 != -1073741202
        && a3 != -1073741810
        && a3 != -1073741667
        && a3 != -1073741662
        && FsRtlIsNtstatusExpected(a3);
  if ( a3 >= 0xFFFFFFED )
  {
LABEL_12:
    if ( a3 == -1073741432 || a3 == -1073741608 )
      return 0LL;
    return a3 != -1073741202
        && a3 != -1073741810
        && a3 != -1073741667
        && a3 != -1073741662
        && FsRtlIsNtstatusExpected(a3);
  }
  if ( a3 != -1073741802 && a3 != -1073741807 && a3 + 2147483643 > 1 && a3 != 259 )
  {
    if ( a3 == -1073741608 )
      return 0LL;
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x111BD7u);
    goto LABEL_12;
  }
  return a3 != -1073741202 && a3 != -1073741810 && a3 != -1073741667 && a3 != -1073741662 && FsRtlIsNtstatusExpected(a3);
}
