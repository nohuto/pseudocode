/*
 * XREFs of IPSecUnPendPacket @ 0x1C0259A30
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02562B6 (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0259D90 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C025A834 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C00DF19C (IpGetPacketFromRequestContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0258D38 (IPSecProcessAsyncPendComplete.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C025A78C (IPsecQueueAsyncPendComplete.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v8; // rax
  __int64 result; // rax
  unsigned int v10; // eax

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
              a1 = -1073741595;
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
