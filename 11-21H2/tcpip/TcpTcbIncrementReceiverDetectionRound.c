/*
 * XREFs of TcpTcbIncrementReceiverDetectionRound @ 0x1C008C3E8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbIncrementReceiverDetectionRound(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 712) & 0x1C00000;
  if ( (unsigned int)result < 0x1C00000 )
  {
    result = *(_DWORD *)(a1 + 712) ^ (*(_DWORD *)(a1 + 712) ^ (*(_DWORD *)(a1 + 712) + 0x400000)) & 0x1C00000u;
    *(_DWORD *)(a1 + 712) = result;
  }
  return result;
}
