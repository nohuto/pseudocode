/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x1C025AEA0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A8B74 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01A8E30 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0266738 (IpSecAhCompleteInbound.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpGetTickCount @ 0x1C008582C (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E16F6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A2698 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecAuditEvent @ 0x1C01AB79C (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 TickCount; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // rax
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+40h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  v13 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = 0LL;
  IPSecGetCurrentSecurityInfo(v2, v1);
  IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v3 + 336), &v12);
  IPSecAuditEvent(&v12, *(_DWORD *)(v4 + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v5 = v2 + 936;
  if ( *(_QWORD *)(v2 + 936) || (v6 = WfpPoolAllocNonPaged(24LL, 0x70687449u, (__int64 *)(v2 + 936))) == 0 )
  {
    TickCount = WfpGetTickCount();
    v8 = TickCount;
    v9 = (TickCount - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) / 0x3E8;
    if ( (unsigned int)v9 > 2 )
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
    ++*(_DWORD *)(*(_QWORD *)v5 + 16LL);
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = TickCount;
    v10 = *(unsigned __int64 **)v5;
    if ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) > 0x64u )
    {
      *(_DWORD *)(v2 + 504) |= 0x80000000;
      *v10 = v8;
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
    }
    v6 = WfpReportAppErrorAsNtStatus(v9, (int)"IPsecHandleAuthFailureInbound", -1070202874);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecHandleAuthFailureInbound", 3402LL);
  return v6;
}
