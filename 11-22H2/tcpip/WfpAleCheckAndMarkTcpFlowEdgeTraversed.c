/*
 * XREFs of WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C00DD3A4
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C001DB80 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C00BFD60 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleCheckAndMarkTcpFlowEdgeTraversed(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(result + 20) == 131 )
  {
    result = *(unsigned int *)(result + 24);
    if ( (_DWORD)result == 14 || (_DWORD)result == 1 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x1000u);
  }
  return result;
}
