/*
 * XREFs of TcpTlConnectionReceiveCalloutRoutine @ 0x1C0031E40
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1C0031E70 (TcpRequestReceive.c)
 */

void __fastcall TcpTlConnectionReceiveCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpRequestReceive(*Parameter);
}
