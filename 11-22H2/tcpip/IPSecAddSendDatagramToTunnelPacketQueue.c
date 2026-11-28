/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01A9070
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C02675F4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A5768 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02566BA (IPSecGetSaFromOutboundContext.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02580AC (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1C026841C (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rbp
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
  __int64 v17; // rbx
  KIRQL CurrentIrql; // al
  __int64 v19; // rbx
  int v21; // [rsp+20h] [rbp-58h]
  __int128 v22; // [rsp+30h] [rbp-48h] BYREF
  char v23; // [rsp+40h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-28h]
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[20];
  v25 = 0;
  v3 = 0;
  v24 = 0LL;
  v22 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)&v23,
    (unsigned int)&v25,
    (__int64)&v22);
  v7 = v25;
  if ( v25 )
  {
    v8 = (_DWORD *)&v22 + 1;
    do
    {
      v3 += *v8;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = 34;
  LOBYTE(v21) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
    v9 = 54;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v9), (unsigned int)v24, 0LL, v21, 0);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10, v1);
    *(_QWORD *)(v12 + 208) = 0LL;
    v14 = *(_DWORD *)(v12 + 136);
    LOBYTE(v15) = 1;
    v16 = v14 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v14 & 0x20000000) == 0 )
      v16 = v14 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    *(_DWORD *)(v12 + 136) = v16;
    NetioDereferenceNetBufferList(v1, v15);
    a1[20] = v12;
    IPSecRefOffloadParams(24LL, SaFromOutboundContext);
    v17 = *(_QWORD *)(SecurityContext + 624);
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 CurrentIrql >= 2u,
                 v17 != 0);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v19 = inserted;
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue", 1963LL);
  return v19;
}
