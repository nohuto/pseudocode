/*
 * XREFs of TcpTlProviderListenCalloutRoutine @ 0x1C00579A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 */

void __fastcall TcpTlProviderListenCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateListener(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
