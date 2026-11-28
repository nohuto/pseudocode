/*
 * XREFs of ConvertAfAddressToSockaddr @ 0x1C0152E40
 * Callers:
 *     TcpNotifyRetransmitTimeout @ 0x1C0152EE0 (TcpNotifyRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertAfAddressToSockaddr(__int16 a1, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1 == 2 )
  {
    *(_OWORD *)a3 = 0LL;
    result = *a2;
    *(_DWORD *)(a3 + 4) = result;
  }
  else if ( a1 == 23 )
  {
    result = 0LL;
    *(_OWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 24) = 0;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)a2;
  }
  *(_WORD *)a3 = a1;
  return result;
}
