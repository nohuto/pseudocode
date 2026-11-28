/*
 * XREFs of TcpTlListenerResumeConnectionCalloutRoutine @ 0x1C008CEA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1C008D204 (TcpResumeConnectionOnListener.c)
 */

void __fastcall TcpTlListenerResumeConnectionCalloutRoutine(_DWORD *Parameter)
{
  Parameter[2] = TcpResumeConnectionOnListener(*(_QWORD *)Parameter);
}
