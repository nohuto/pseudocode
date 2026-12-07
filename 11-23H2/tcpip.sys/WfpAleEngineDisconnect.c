/*
 * XREFs of WfpAleEngineDisconnect
 * Callers:
 *     WfpAleBfeStateChangeCallback
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleEngineDisconnect()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  if ( _InterlockedExchange((volatile __int32 *)&engineData, 0) == 2 )
  {
    v1 = FwpmEngineClose0(*((HANDLE *)&engineData + 1));
    if ( v1 )
    {
      v0 = WfpReportSysErrorAsNtStatus(v2, "FwpmEngineOpen0", v1);
    }
  }
  engineData = 0LL;
  if ( v0 )
  {
    WfpReportError(v0, "WfpAleEngineDisconnect");
  }
  return v0;
}
