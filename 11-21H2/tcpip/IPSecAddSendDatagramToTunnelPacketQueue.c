/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01985AC (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C024DA0C (IPSecGetSessionInformationFromSa.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1C025E214 (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C025E244 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rax
  __int64 SaFromOutboundContext; // rsi
  int IPProtoFromOutboundSessionSecurityContext; // eax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 inserted; // rax
  int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // r9d
  KIRQL CurrentIrql; // al
  __int64 v18; // rbx
  int v20; // [rsp+20h] [rbp-48h]
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF
  char v22; // [rsp+40h] [rbp-28h] BYREF
  __int128 v23; // [rsp+50h] [rbp-18h]
  unsigned int v24; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1[20];
  v24 = 0;
  v3 = 0;
  v23 = 0LL;
  v21 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)&v22,
    (unsigned int)&v24,
    (__int64)&v21);
  v7 = v24;
  if ( v24 )
  {
    v8 = (_DWORD *)&v21 + 1;
    do
    {
      v3 += *v8;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = 34;
  LOBYTE(v20) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
    v9 = 54;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v9), (unsigned int)v23, 0LL, v20, 0);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10, v1);
    v14 = *(_DWORD *)(v12 + 136);
    *(_QWORD *)(v12 + 208) = 0LL;
    LOBYTE(v15) = 1;
    v16 = v14 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v14 & 0x20000000) == 0 )
      v16 = v14 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    *(_DWORD *)(v12 + 136) = v16;
    NetioDereferenceNetBufferList(v1, v15);
    a1[20] = v12;
    IPSecRefOffloadParams(24LL, SaFromOutboundContext);
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 CurrentIrql >= 2u);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v18 = inserted;
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue");
  return v18;
}
