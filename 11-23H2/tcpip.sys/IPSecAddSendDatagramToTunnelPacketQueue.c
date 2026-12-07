/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue
 * Callers:
 *     IPSecNlSendTunnelDatagram
 * Callees:
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 *     IPSecGetSessionInformationFromSa
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecRefOffloadParams
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rbp
  __int64 SaFromOutboundContext; // rsi
  __int64 v6; // rcx
  int IPProtoFromOutboundSessionSecurityContext; // eax
  __int64 v8; // rcx
  _DWORD *v9; // rax
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 inserted; // rax
  int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // r9d
  __int64 v18; // rbx
  KIRQL CurrentIrql; // al
  __int64 v20; // rbx
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  char v25[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v26; // [rsp+50h] [rbp-28h]
  unsigned int v27; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[20];
  v27 = 0;
  v3 = 0;
  v26 = 0LL;
  v24 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext(v6);
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (__int64)v25,
    &v27,
    (__int64)&v24);
  v8 = v27;
  if ( v27 )
  {
    v9 = (_DWORD *)&v24 + 1;
    do
    {
      v3 += *v9;
      v9 += 2;
      --v8;
    }
    while ( v8 );
  }
  v10 = 34;
  LOBYTE(v23) = 0;
  LOBYTE(v22) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
  {
    v10 = 54;
  }
  v11 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v10), (unsigned int)v26, 0LL, v22, v23);
  v13 = v11;
  if ( v11 )
  {
    NetioCopyNetBufferListInformation(v11, v1);
    *(_QWORD *)(v13 + 208) = 0LL;
    v15 = *(_DWORD *)(v13 + 136);
    LOBYTE(v16) = 1;
    v17 = v15 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v15 & 0x20000000) == 0 )
    {
      v17 = v15 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    }
    *(_DWORD *)(v13 + 136) = v17;
    NetioDereferenceNetBufferList(v1, v16);
    a1[20] = v13;
    IPSecRefOffloadParams(24LL, (volatile signed __int32 *)SaFromOutboundContext);
    v18 = *(_QWORD *)(SecurityContext + 624);
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 CurrentIrql >= 2u,
                 v18 != 0);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v12, "IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v20 = inserted;
  if ( inserted )
  {
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue", 1963LL);
  }
  return v20;
}
