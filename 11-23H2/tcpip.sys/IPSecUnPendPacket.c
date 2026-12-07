/*
 * XREFs of IPSecUnPendPacket
 * Callers:
 *     IppLoopbackEnqueue
 *     IPSecCleanupOutboundPacketState
 *     IPsecDrainPendedPktQueue
 *     IPsecQueuePendCtxt
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IpSecGetSecurityContext
 *     IPSecProcessAsyncPendComplete
 *     IPsecQueueAsyncPendComplete
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IPSecUnPendPacket(int a1, __int64 a2, __int64 a3)
{
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 )
    {
      if ( _bittest((const signed __int32 *)SecurityContext, 0xDu) )
      {
        if ( a3 )
        {
          v8 = *(_QWORD *)(SecurityContext + 96);
          if ( (!v8 || (*(_DWORD *)(v8 + 48) & 0x400000) == 0)
            && ((*(_DWORD *)(a3 + 504) & 2) == 0 || (a3 = *(_QWORD *)(a3 + 8)) != 0) )
          {
            if ( _bittest((const signed __int32 *)(a3 + 504), 0xDu) )
            {
              a1 = -1073741595;
            }
          }
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v10 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v10, a2);
  }
  return result;
}
