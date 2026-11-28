/*
 * XREFs of TcpipStartTrace @ 0x1C023DC84
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00B5A14 (NetTrcRegisterCorrelationProviderEx.c)
 *     McGenEventRegister_EtwRegister @ 0x1C00B5B5C (McGenEventRegister_EtwRegister.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C0127FF4 (McGenEventUnregister_EtwUnregister.c)
 */

__int64 __fastcall TcpipStartTrace(__int64 a1, __int64 a2)
{
  NTSTATUS v2; // ebx

  McGenEventRegister_EtwRegister(
    &MICROSOFT_TCPIP_PROVIDER,
    a2,
    MICROSOFT_TCPIP_PROVIDER_Context,
    MICROSOFT_TCPIP_PROVIDER_Context);
  v2 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_TCPIP_PROVIDER);
  if ( v2 >= 0 )
    return 0LL;
  McGenEventUnregister_EtwUnregister(MICROSOFT_TCPIP_PROVIDER_Context);
  return (unsigned int)v2;
}
