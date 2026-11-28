/*
 * XREFs of TcpTcbIncrementReceiverDetectionRound @ 0x1C0087150
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbIncrementReceiverDetectionRound(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 816) & 0x1C00000;
  if ( (unsigned int)result < 0x1C00000 )
  {
    result = *(_DWORD *)(a1 + 816) ^ (*(_DWORD *)(a1 + 816) ^ (*(_DWORD *)(a1 + 816) + 0x400000)) & 0x1C00000u;
    *(_DWORD *)(a1 + 816) = result;
  }
  return result;
}
