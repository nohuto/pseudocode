/*
 * XREFs of TcpTlProviderConnectCalloutRoutine @ 0x1C006B640
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 */

void __fastcall TcpTlProviderConnectCalloutRoutine(_DWORD *Parameter)
{
  Parameter[6] = TcpCreateAndConnectTcb(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), *((_QWORD *)Parameter + 2));
}
