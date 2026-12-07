/*
 * XREFs of IPSecPendOrCopyPacket
 * Callers:
 *     IPsecHandleSALookupFailure
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IpGetSessionInformationPend
 *     IPSecDeepCopyPacket
 *     IPSecDeRefSa
 *     IPsecDrainPendedPktQueue
 *     IpSecGetSecurityContext
 *     IPsecQueuePendCtxt
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v10; // rdi
  int v11; // esi
  _DWORD *SecurityContext; // rax
  __int64 v13; // rcx
  _DWORD *v14; // rbx
  __int64 *v15; // rbx
  int SessionInformationPend; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  _QWORD *v22; // r14
  int v23; // ebx
  __int64 v24; // rcx
  _LOCK_STATE_EX v26; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&v26.OldIrql = 0;
  v6 = *a1;
  v26.Flags = 0;
  v10 = 0LL;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(v6);
  v14 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v10 = IPSecDeepCopyPacket(v13, v4, 0);
      if ( v10 )
      {
        goto LABEL_20;
      }
      v15 = (__int64 *)(v4 + 24);
    }
    else
    {
      v15 = (__int64 *)(v4 + 24);
      SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
      if ( SessionInformationPend )
      {
        v18 = WfpReportSysErrorAsNtStatus(v17, "IpGetSessionInformationPend", SessionInformationPend);
LABEL_19:
        v10 = v18;
        goto LABEL_20;
      }
      *a1 = 0LL;
      v11 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v15);
    v20 = IpSecGetSecurityContext(PacketFromRequestContext);
    v21 = v20;
    v22 = (_QWORD *)(v20 + 88);
    if ( *(_QWORD *)(v20 + 88) )
    {
      IPSecDeRefSa(3LL, (volatile signed __int32 **)(v20 + 88));
      *v22 = 0LL;
    }
    if ( (*(_DWORD *)v21 & 8) != 0 && *(_QWORD *)(v21 + 616) )
    {
      IPSecDeRefSa(13LL, (volatile signed __int32 **)(v21 + 616));
      *(_QWORD *)(v21 + 616) = 0LL;
    }
    *(_DWORD *)v21 |= a3 != 0 ? 0x40000 : 128;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    *v14 |= 0x40000u;
    v11 = 1;
  }
  IPsecQueuePendCtxt((_QWORD *)v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v26);
  v23 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v26);
  if ( v23 == 3 )
  {
    IPsecDrainPendedPktQueue(0, a4);
  }
  if ( v11 )
  {
    v18 = WfpReportAppErrorAsNtStatus(v24, "IPSecPendOrCopyPacket", 259);
    goto LABEL_19;
  }
LABEL_20:
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecPendOrCopyPacket", 6969LL);
  }
  return v10;
}
