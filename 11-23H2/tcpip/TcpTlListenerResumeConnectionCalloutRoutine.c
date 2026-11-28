/*
 * XREFs of TcpTlListenerResumeConnectionCalloutRoutine @ 0x1C008D620
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1C008D984 (TcpResumeConnectionOnListener.c)
 */

void __fastcall TcpTlListenerResumeConnectionCalloutRoutine(_DWORD *Parameter)
{
  Parameter[2] = TcpResumeConnectionOnListener(*(_QWORD *)Parameter);
}
