/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00718C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
