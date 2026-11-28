/*
 * XREFs of TcpTlConnectionReceive @ 0x1C001D170
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1C001D1A0 (TcpRequestReceive.c)
 */

__int64 __fastcall TcpTlConnectionReceive(KSPIN_LOCK *a1, __int64 a2)
{
  _DWORD *v2; // rax

  v2 = *(_DWORD **)(a2 + 72);
  if ( v2 )
    *v2 = 0;
  return TcpRequestReceive(a1);
}
