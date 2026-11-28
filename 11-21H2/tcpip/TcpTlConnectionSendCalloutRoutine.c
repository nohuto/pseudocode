/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C00270C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpEnqueueTcbSend(*Parameter, 1, 0);
}
