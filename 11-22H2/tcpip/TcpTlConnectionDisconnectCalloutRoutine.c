/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1C002FAB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcb @ 0x1C002C634 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(unsigned __int16 **Parameter)
{
  unsigned __int16 *v1; // rdx
  unsigned __int16 *v3; // rcx
  int v4; // eax

  v1 = Parameter[1];
  v3 = *Parameter;
  if ( (*((_DWORD *)v1 + 4) & 1) != 0 )
    v4 = TcpAbortTcb(v3, v1);
  else
    v4 = TcpDisconnectTcb((PKSPIN_LOCK)v3);
  *((_DWORD *)Parameter + 4) = v4;
}
