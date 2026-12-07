/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 * Callees:
 *     IPSecCleanupInboundPacketState
 *     IPSecCreateOutboundSessionContext
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecFireDiagEvent
 *     IpSecGetSecurityContext
 *     IPSecIsPacketTunnelSendInjected
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 *     IpSecSetSecurityContext
 *     WfpErrorToNtStatus
 *     WfpReportAppErrorAsNtStatus
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *Entry,
        int *a8)
{
  int v12; // esi
  int v13; // r14d
  _DWORD *SecurityContext; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  _QWORD *v17; // rbx
  __int64 OutboundSessionContext; // rax
  unsigned int v19; // ebp
  __int64 v20; // rax
  int v21; // eax
  int *result; // rax

  v12 = 4098;
  v13 = 0;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
  {
    IPSecCleanupInboundPacketState(a3);
  }
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  if ( (!SecurityContext || (*SecurityContext & 8) != 0) && !IPSecIsPacketTunnelSendInjected(a3)
    || !WfpReportAppErrorAsNtStatus(v15, "IPSecDoesSendPacketNeedTransportClassification", -1073741823) )
  {
    v12 = 4097;
    v16 = (_DWORD *)IpSecGetSecurityContext(a3);
    Entry = v16;
    v17 = v16;
    if ( v16 )
    {
      *v16 |= 4u;
    }
    else
    {
      OutboundSessionContext = IPSecCreateOutboundSessionContext((void **)&Entry, 0);
      v17 = Entry;
      v19 = OutboundSessionContext;
      if ( OutboundSessionContext )
      {
        goto LABEL_12;
      }
      v20 = IpSecSetSecurityContext(a3, (__int64)Entry);
      v19 = v20;
      if ( v20 )
      {
        v13 = 1;
LABEL_12:
        if ( v17 && v13 )
        {
          IPSecDestroyOutboundSessionContextEx(v17, 1);
        }
        v21 = WfpErrorToNtStatus(v19);
        IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v21, a3);
        if ( a6 )
        {
          *(_BYTE *)(a6 + 392) = 1;
        }
        goto LABEL_19;
      }
    }
    IPSecPopulateOutboundSessionSecurityContextCommon((__int64)a1, a2, a4, a5, a6, (__int64)v17);
    v12 = 4098;
  }
LABEL_19:
  result = a8;
  *a8 = v12;
  return result;
}
