/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C02561E0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0256320 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019C018 (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0256C88 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C025DED0 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4 (IPSecDestroyOutboundSessionContextEx.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        _BYTE *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PSLIST_ENTRY ListEntry,
        int *a8)
{
  int v12; // ebp
  int v13; // r14d
  _DWORD *SecurityContext; // rax
  __int64 v15; // rcx
  _SLIST_ENTRY *v16; // rax
  _SLIST_ENTRY *v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // esi
  __int64 v20; // rax
  int v21; // eax
  int *result; // rax

  v12 = 4098;
  v13 = 0;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  if ( (!SecurityContext || (*SecurityContext & 8) != 0) && !IPSecIsPacketTunnelSendInjected(a3)
    || !WfpReportAppErrorAsNtStatus(v15, (int)"IPSecDoesSendPacketNeedTransportClassification", -1073741823) )
  {
    v12 = 4097;
    v16 = (_SLIST_ENTRY *)IpSecGetSecurityContext(a3);
    ListEntry = v16;
    v17 = v16;
    if ( v16 )
    {
      LODWORD(v16->Next) |= 4u;
    }
    else
    {
      v18 = IPSecCreateOutboundSessionContext(&ListEntry, 0LL);
      v17 = ListEntry;
      v19 = v18;
      if ( v18 || (v13 = 1, v20 = IpSecSetSecurityContext(a3, (__int64)ListEntry), v19 = v20, v20) )
      {
        if ( v17 && v13 )
          IPSecDestroyOutboundSessionContextEx(v17);
        v21 = WfpErrorToNtStatus(v19);
        IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v21, a3);
        if ( a6 )
          *(_BYTE *)(a6 + 392) = 1;
        goto LABEL_18;
      }
    }
    IPSecPopulateOutboundSessionSecurityContextCommon((_DWORD)a1, a2, a4, a5, a6, (__int64)v17);
    v12 = 4098;
  }
LABEL_18:
  result = a8;
  *a8 = v12;
  return result;
}
