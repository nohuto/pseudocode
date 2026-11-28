/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0261568
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0261710 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0261850 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C00E17C0 (IPSecIsPacketTunnelSendInjected.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0257288 (IPSecCleanupInboundPacketState.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C02621EC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0269184 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        _BYTE *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PVOID Entry,
        int *a8)
{
  int v12; // esi
  int v13; // r14d
  _DWORD *SecurityContext; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  PVOID v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // ebp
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
    v16 = (_DWORD *)IpSecGetSecurityContext(a3);
    Entry = v16;
    v17 = v16;
    if ( v16 )
    {
      *v16 |= 4u;
    }
    else
    {
      v18 = IPSecCreateOutboundSessionContext(&Entry, 0LL);
      v17 = Entry;
      v19 = v18;
      if ( v18 )
        goto LABEL_12;
      v20 = IpSecSetSecurityContext(a3, (__int64)Entry);
      v19 = v20;
      if ( v20 )
      {
        v13 = 1;
LABEL_12:
        if ( v17 && v13 )
          IPSecDestroyOutboundSessionContextEx(v17);
        v21 = WfpErrorToNtStatus(v19);
        IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v21, a3);
        if ( a6 )
          *(_BYTE *)(a6 + 392) = 1;
        goto LABEL_19;
      }
    }
    IPSecPopulateOutboundSessionSecurityContextCommon((_DWORD)a1, a2, a4, a5, a6, (__int64)v17);
    v12 = 4098;
  }
LABEL_19:
  result = a8;
  *a8 = v12;
  return result;
}
