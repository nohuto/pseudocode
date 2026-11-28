/*
 * XREFs of TcpTlProviderEndpointCalloutRoutine @ 0x1C006CCD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 */

void __fastcall TcpTlProviderEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdx

  v1 = Parameter[1];
  *((_DWORD *)Parameter + 4) = TcpCreateEndpoint(
                                 *Parameter,
                                 *(_QWORD *)v1,
                                 *(_QWORD *)(v1 + 8),
                                 *(unsigned __int16 *)(v1 + 24),
                                 *(_DWORD *)(v1 + 16),
                                 *(_QWORD *)(v1 + 32),
                                 *(PEPROCESS *)(v1 + 40),
                                 *(PVOID *)(v1 + 48),
                                 *(_QWORD *)(v1 + 56));
}
