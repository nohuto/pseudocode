/*
 * XREFs of ?IsProgressDetected@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D8B2C
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801D9218 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ThreadProgressMonitor::IsProgressDetected(
        Microsoft::Diagnostics::ThreadProgressMonitor *this)
{
  return *((_BYTE *)this + 32);
}
