/*
 * XREFs of WerpSetProcessFaultInformation
 * Callers:
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 * Callees:
 *     NtSetInformationProcess
 */

NTSTATUS __fastcall WerpSetProcessFaultInformation(void *a1)
{
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]

  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v3 = 0;
  ProcessInformation = 1;
  return NtSetInformationProcess(a1, ProcessFaultInformation, &ProcessInformation, 8u);
}
