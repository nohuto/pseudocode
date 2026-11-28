/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C0259B7C
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C00DFEDC (IpGetPacketFromRequestContext.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IpGetSessionInformationPend @ 0x1C0188268 (IpGetSessionInformationPend.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecDeepCopyPacket @ 0x1C02584D8 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C025AD90 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C025B834 (IPsecQueuePendCtxt.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v10; // rdi
  int v11; // esi
  _DWORD *SecurityContext; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rbx
  __int64 *v16; // rbx
  int SessionInformationPend; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  _QWORD *v23; // r14
  int v24; // ebx
  __int64 v25; // rcx
  struct _LOCK_STATE_EX v27; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&v27.OldIrql = 0;
  v6 = *a1;
  v27.Flags = 0;
  v10 = 0LL;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(v6);
  v15 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v10 = IPSecDeepCopyPacket(v14, v4, 0);
      if ( v10 )
        goto LABEL_20;
      v16 = (__int64 *)(v4 + 24);
    }
    else
    {
      v16 = (__int64 *)(v4 + 24);
      SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
      if ( SessionInformationPend )
      {
        v19 = WfpReportSysErrorAsNtStatus(v18, (int)"IpGetSessionInformationPend", SessionInformationPend);
LABEL_19:
        v10 = v19;
        goto LABEL_20;
      }
      *a1 = 0LL;
      v11 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v16);
    v21 = IpSecGetSecurityContext(PacketFromRequestContext);
    v22 = v21;
    v23 = (_QWORD *)(v21 + 88);
    if ( *(_QWORD *)(v21 + 88) )
    {
      IPSecDeRefSa(3LL, (volatile signed __int32 **)(v21 + 88));
      *v23 = 0LL;
    }
    if ( (*(_DWORD *)v22 & 8) != 0 && *(_QWORD *)(v22 + 616) )
    {
      IPSecDeRefSa(13LL, (volatile signed __int32 **)(v22 + 616));
      *(_QWORD *)(v22 + 616) = 0LL;
    }
    *(_DWORD *)v22 |= a3 != 0 ? 0x40000 : 128;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24), v13);
    *v15 |= 0x40000u;
    v11 = 1;
  }
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v27);
  v24 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v27);
  if ( v24 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( v11 )
  {
    v19 = WfpReportAppErrorAsNtStatus(v25, (int)"IPSecPendOrCopyPacket", 259);
    goto LABEL_19;
  }
LABEL_20:
  if ( v10 )
    WfpReportErrorIPSec(v10, "IPSecPendOrCopyPacket", 6969LL);
  return v10;
}
