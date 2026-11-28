/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x1C02638A8
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C026369C (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0263744 (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     ReferenceAdd @ 0x1C00E1836 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecSetHeaderToNetBuffer @ 0x1C01A8140 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C01A8A34 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C0264298 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecCreateNsConnentryInbound @ 0x1C0264778 (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C026495C (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(__int64 a1, int a2, __int64 a3, _WORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // ecx
  struct _LOCK_STATE_EX v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v21[5]; // [rsp+58h] [rbp-11h] BYREF
  struct _LOCK_STATE_EX v22; // [rsp+C8h] [rbp+5Fh] BYREF

  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  *(_WORD *)&v22.OldIrql = 0;
  v22.Flags = 0;
  v9 = 0LL;
  memset(v21, 0, sizeof(v21));
  v10 = *(_OWORD *)(a1 + 1064);
  v20 = 0LL;
  v11 = *(_OWORD *)(a1 + 1080);
  v21[0] = v10;
  v12 = *(_OWORD *)(a1 + 1096);
  v21[1] = v11;
  v13 = *(_OWORD *)(a1 + 1112);
  v21[2] = v12;
  v21[3] = v13;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v21);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v18);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v22);
  v19 = IPSecLookupInboundWireConnectionEntry(v21);
  v14 = v19;
  if ( v19 )
    goto LABEL_5;
  v9 = IPSecCreateNsConnentryInbound(v21, &v19);
  if ( !v9 )
  {
    v14 = v19;
LABEL_5:
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
    ReferenceAdd(v15, (volatile signed __int32 *)(v14 + 80));
    WfpReleaseFastWriteLock(&gNsConnDbLock, &v18);
    IPSecNsTranslateTransportHeaderWireToHost(v16, a2, v14, (_DWORD)a4, 1, (__int64)&v19);
    IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)&v20);
    *a5 = v14;
    return v9;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
  WfpReleaseFastWriteLock(&gNsConnDbLock, &v18);
  *a5 = 0LL;
  WfpReportErrorIPSec(v9, "IPSecNsProcessInboundSecurePacketCommon", 1072LL);
  return v9;
}
