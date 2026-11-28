/*
 * XREFs of TcpTlProviderCancelCalloutRoutine @ 0x1C014C6E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0147E0C (TcpCreateAndConnectTcbCancelRoutine.c)
 */

void __fastcall TcpTlProviderCancelCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateAndConnectTcbCancelRoutine(
                   *(_QWORD *)Parameter,
                   *(_QWORD *)(*((_QWORD *)Parameter + 1) + 16LL));
}
