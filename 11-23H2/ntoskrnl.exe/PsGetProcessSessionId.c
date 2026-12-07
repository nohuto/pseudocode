/*
 * XREFs of PsGetProcessSessionId
 * Callers:
 *     EtwpInitStateChangeInfo
 *     EtwpWriteProcessStarted
 *     EtwQueryProcessTelemetryInfo
 *     ExpWnfGetCurrentScopeInstance
 *     MiLogCommitRequestFailed
 *     MiLogReserveVaFailed
 *     PspEstablishJobHierarchy
 *     PspTerminateSiloSubsystemProcesses
 * Callees:
 *     MmGetSessionIdEx
 */

__int64 __fastcall PsGetProcessSessionId(__int64 a1)
{
  unsigned int SessionId; // ecx
  __int64 result; // rax

  SessionId = MmGetSessionIdEx(a1);
  result = 0LL;
  if ( SessionId != -1 )
  {
    return SessionId;
  }
  return result;
}
