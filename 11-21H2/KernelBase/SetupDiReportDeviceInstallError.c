/*
 * XREFs of SetupDiReportDeviceInstallError @ 0x18016E530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SetupDiReportDeviceInstallError()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
