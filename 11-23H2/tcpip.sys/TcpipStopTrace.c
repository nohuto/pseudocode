/*
 * XREFs of TcpipStopTrace
 * Callers:
 *     DriverEntry
 * Callees:
 *     McGenEventUnregister_EtwUnregister
 */

NTSTATUS TcpipStopTrace()
{
  NTSTATUS result; // eax

  if ( MICROSOFT_TCPIP_PROVIDER_Context[0] )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    return McGenEventUnregister_EtwUnregister(MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return result;
}
