/*
 * XREFs of TcpTlProviderCancelCalloutRoutine @ 0x1C014CDC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C014892C (TcpCreateAndConnectTcbCancelRoutine.c)
 */

void __fastcall TcpTlProviderCancelCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateAndConnectTcbCancelRoutine(
                   *(_QWORD *)Parameter,
                   *(_QWORD *)(*((_QWORD *)Parameter + 1) + 16LL));
}
