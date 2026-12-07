/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket
 *     IPSecNsProcessInboundSecurePacket
 * Callees:
 *     IPSecCreateNsConnentryInbound
 *     IPSecLookupInboundWireConnectionEntry
 *     IPSecNsTranslateTransportHeaderWireToHost
 *     IPSecPopulateNsConnectionStateFromPacketHeader
 *     IPSecSetHeaderToNetBuffer
 *     memset
 *     ReferenceAdd
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(__int64 a1, int a2, __int64 a3, _WORD *a4, __int64 *a5)
{
  __int64 NsConnentryInbound; // rdi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _LOCK_STATE_EX v18; // [rsp+38h] [rbp-31h] BYREF
  _LIST_ENTRY **v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v21[5]; // [rsp+58h] [rbp-11h] BYREF
  _LOCK_STATE_EX v22; // [rsp+C8h] [rbp+5Fh] BYREF

  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  *(_WORD *)&v22.OldIrql = 0;
  v22.Flags = 0;
  NsConnentryInbound = 0LL;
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
  v19 = IPSecLookupInboundWireConnectionEntry((__int64)v21);
  v14 = (__int64)v19;
  if ( v19 )
  {
    goto LABEL_5;
  }
  NsConnentryInbound = IPSecCreateNsConnentryInbound((__int64)v21, (__int64 *)&v19);
  if ( !NsConnentryInbound )
  {
    v14 = (__int64)v19;
LABEL_5:
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
    ReferenceAdd(v15, (volatile signed __int32 *)(v14 + 80));
    WfpReleaseFastWriteLock(&gNsConnDbLock, &v18);
    IPSecNsTranslateTransportHeaderWireToHost(v16, a2, v14, a4, 1, (unsigned int *)&v19);
    IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)&v20);
    *a5 = v14;
    return NsConnentryInbound;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
  WfpReleaseFastWriteLock(&gNsConnDbLock, &v18);
  *a5 = 0LL;
  WfpReportErrorIPSec(NsConnentryInbound, "IPSecNsProcessInboundSecurePacketCommon", 1072LL);
  return NsConnentryInbound;
}
