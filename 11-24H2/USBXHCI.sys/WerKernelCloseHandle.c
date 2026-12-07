/*
 * XREFs of WerKernelCloseHandle
 * Callers:
 *     TelemetryData_SubmitReport
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WerKernelCloseHandle(void *a1)
{
  if ( a1 )
  {
    return ZwClose(a1);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
