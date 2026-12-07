/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched
 * Callers:
 *     FindAndReferenceEndpointInAssignment
 *     TcpMatchReceive
 *     UdpReceiveControlMessages
 *     UdpReceiveDatagrams
 * Callees:
 *     _guard_dispatch_icall_nop
 *     QueryPortEndpointLocalAddress
 */

bool __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v6; // bl
  __int64 PortEndpointLocalAddress; // rdx
  unsigned __int64 v11; // rdi
  _WORD v13[12]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v13[0] = 0;
  PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, a2, (__int64)v13);
  if ( PortEndpointLocalAddress != -1
    && (!v13[0] || v13[0] == *(_WORD *)(a3 + 24))
    && (!PortEndpointLocalAddress || PortEndpointLocalAddress == *(_QWORD *)(a4 + 16)) )
  {
    LOBYTE(PortEndpointLocalAddress) = a2 & 3;
    if ( a5 == (a2 & 3) )
    {
      v11 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_DWORD *)(v11 + 16) & 2) == 0 )
      {
        return (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128))(
                 v11,
                 PortEndpointLocalAddress,
                 a3,
                 a4,
                 0LL) != 0;
      }
    }
  }
  return v6;
}
