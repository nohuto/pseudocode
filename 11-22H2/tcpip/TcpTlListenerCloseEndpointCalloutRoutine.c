/*
 * XREFs of TcpTlListenerCloseEndpointCalloutRoutine @ 0x1C00ABF10
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseListener @ 0x1C00ABF3C (TcpCloseListener.c)
 */

void __fastcall TcpTlListenerCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  TcpCloseListener(*Parameter, Parameter[1]);
  *((_DWORD *)Parameter + 4) = 259;
}
