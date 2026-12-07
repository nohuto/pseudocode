/*
 * XREFs of WheaHwErrorReportSetSeverityDeviceDriver
 * Callers:
 *     WheaHwErrorReportSetFatalSeverityDeviceDriver
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapErrorHandleIsValid
 */

NTSTATUS WheaHwErrorReportSetSeverityDeviceDriver(WHEA_ERROR_HANDLE ErrorHandle, WHEA_ERROR_SEVERITY ErrorSeverity)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 v5; // rax

  if ( !WheapErrorHandleIsValid(ErrorHandle) )
  {
    return STATUS_INVALID_HANDLE;
  }
  v5 = *(_QWORD *)(v3 + 40);
  *(_DWORD *)(v3 + 52) = v2;
  *(_DWORD *)(v5 + 20) = v2;
  *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) &= ~0x40000000u;
  *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) |= 0x80000000;
  return 0;
}
