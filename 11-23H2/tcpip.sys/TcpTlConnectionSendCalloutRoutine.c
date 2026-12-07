/*
 * XREFs of TcpTlConnectionSendCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(PVOID Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpEnqueueTcbSend(*(PKSPIN_LOCK *)Parameter, *((_QWORD *)Parameter + 1), 0, 0LL, 1, 0);
}
