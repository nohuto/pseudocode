/*
 * XREFs of CleanupLogonProcess
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     DestroyProcessInfo
 * Callees:
 *     ?CleanupWinlogonRpcHandle@@YAXXZ
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CleanupLogonProcess(int a1)
{
  HANDLE v1; // rcx
  char result; // al

  if ( a1 )
  {
    if ( gWinLogonRpcHandle )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 243);
    }
  }
  else if ( gWinLogonRpcHandle )
  {
    CleanupWinlogonRpcHandle();
    gpidLogon = 0LL;
  }
  v1 = ghSMSS;
  if ( ghSMSS )
  {
    ZwClose(ghSMSS);
    ghSMSS = 0LL;
  }
  result = isInputVirtualizationEnabled((__int64)v1);
  if ( result )
  {
    if ( gpkeIVThreadShutdown )
    {
      return KeSetEvent(gpkeIVThreadShutdown, 1, 0);
    }
  }
  return result;
}
