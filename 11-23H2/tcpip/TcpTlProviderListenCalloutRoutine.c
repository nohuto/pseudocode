/*
 * XREFs of TcpTlProviderListenCalloutRoutine @ 0x1C0058130
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 */

void __fastcall TcpTlProviderListenCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateListener(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
