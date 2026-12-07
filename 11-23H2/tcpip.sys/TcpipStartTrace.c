/*
 * XREFs of TcpipStartTrace
 * Callers:
 *     DriverEntry
 * Callees:
 *     McGenEventRegister_EtwRegister
 *     McGenEventUnregister_EtwUnregister
 *     NetTrcRegisterCorrelationProviderEx
 */

__int64 __fastcall TcpipStartTrace(__int64 a1, __int64 a2)
{
  NTSTATUS v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-8h]

  McGenEventRegister_EtwRegister(
    &MICROSOFT_TCPIP_PROVIDER,
    a2,
    MICROSOFT_TCPIP_PROVIDER_Context,
    MICROSOFT_TCPIP_PROVIDER_Context,
    v4);
  v2 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_TCPIP_PROVIDER);
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  McGenEventUnregister_EtwUnregister(MICROSOFT_TCPIP_PROVIDER_Context);
  return (unsigned int)v2;
}
