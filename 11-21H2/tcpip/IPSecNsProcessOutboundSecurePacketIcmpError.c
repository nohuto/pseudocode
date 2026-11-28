/*
 * XREFs of IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C025872C
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C025860C (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C019A050 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C019A8F0 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0258A70 (IPSecNsTranslateTransportHeaderHostToWire.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C02592C8 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketIcmpError(
        int a1,
        int a2,
        __int64 a3,
        struct _NET_BUFFER *a4,
        int a5)
{
  __int64 v8; // rdi
  unsigned __int8 *DataBuffer; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  unsigned int v13; // r14d
  int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // ecx
  int v17; // eax
  struct _LOCK_STATE_EX v19; // [rsp+30h] [rbp-91h] BYREF
  int v20; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 v21; // [rsp+38h] [rbp-89h]
  __int64 v22; // [rsp+40h] [rbp-81h] BYREF
  _QWORD v23[10]; // [rsp+50h] [rbp-71h] BYREF
  _OWORD Storage[2]; // [rsp+A0h] [rbp-21h] BYREF
  int v25; // [rsp+C0h] [rbp-1h]

  v21 = a3;
  v8 = 0LL;
  memset(v23, 0, sizeof(v23));
  v22 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  v20 = 0;
  v25 = 0;
  memset(Storage, 0, sizeof(Storage));
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(a4, 0x24u, Storage, 4u, 0);
  v11 = (__int64)DataBuffer;
  if ( DataBuffer )
  {
    v13 = DataBuffer[17];
    if ( v13 <= 0x11 )
    {
      v14 = 131138;
      if ( _bittest(&v14, v13) )
      {
        HIDWORD(v23[0]) = a2;
        LODWORD(v23[1]) = a1;
        v23[5] = v21;
        IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v11 + 28), 1, v13, (__int64)v23);
        WfpAcquireFastReadLock(&gNsConnDbLock, &v19);
        v15 = IPSecLookupInboundHostConnectionEntry(v23);
        if ( v15 )
        {
          IPSecNsTranslateTransportHeaderHostToWire(v13, v15, v11 + 28, 1, a5, (__int64)&v20);
          if ( a5 )
          {
            v16 = v20 + (unsigned __int16)~*(_WORD *)(v11 + 2);
            v17 = (unsigned __int16)(v20 + ~*(_WORD *)(v11 + 2));
            *(_WORD *)(v11 + 2) = ~(v17 + HIWORD(v16) + ((unsigned int)(v17 + HIWORD(v16)) >> 16));
          }
          IPSecSetICMPErrorToNetBuffer((__int64)a4, v11, (__int64)&v22);
        }
        WfpReleaseFastWriteLock(&gNsConnDbLock, &v19);
      }
    }
  }
  else
  {
    v12 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
    v8 = v12;
    if ( v12 )
      WfpReportErrorIPSec(v12, "IPSecNsProcessOutboundSecurePacketIcmpError");
  }
  return v8;
}
