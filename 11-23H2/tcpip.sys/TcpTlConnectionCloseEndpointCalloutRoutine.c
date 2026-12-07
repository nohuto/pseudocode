/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter, Parameter[1]);
  *((_DWORD *)Parameter + 4) = 259;
}
