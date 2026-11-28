/*
 * XREFs of UdpTlProviderCloseEndpointCalloutRoutine @ 0x1C004EF60
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 */

void __fastcall UdpTlProviderCloseEndpointCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = UdpCloseEndpoint(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
