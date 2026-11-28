/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x1C024F814
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019AD30 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C025B0E8 (IpSecAhCompleteInbound.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpGetTickCount @ 0x1C0086BD4 (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0198320 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecAuditEvent @ 0x1C019D29C (IPSecAuditEvent.c)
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
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 *v11; // rax
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  v14 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  IPSecGetCurrentSecurityInfo(v2, v1);
  IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v3 + 336), &v13);
  IPSecAuditEvent(&v13, *(_DWORD *)(v4 + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v5 = v2 + 936;
  if ( *(_QWORD *)(v2 + 936) || (v6 = WfpPoolAllocNonPaged(24LL, 0x70687449u, (__int64 *)(v2 + 936))) == 0 )
  {
    TickCount = WfpGetTickCount();
    v8 = *(_QWORD *)v5;
    v9 = TickCount;
    v10 = (TickCount - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) / 0x3E8;
    if ( (unsigned int)v10 > 2 )
    {
      *(_DWORD *)(v8 + 16) = 0;
      v8 = *(_QWORD *)(v2 + 936);
    }
    ++*(_DWORD *)(v8 + 16);
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = TickCount;
    v11 = *(unsigned __int64 **)v5;
    if ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) > 0x64u )
    {
      *(_DWORD *)(v2 + 504) |= 0x80000000;
      *v11 = v9;
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
    }
    v6 = WfpReportAppErrorAsNtStatus(v10, (int)"IPsecHandleAuthFailureInbound", -1070202874);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecHandleAuthFailureInbound");
  return v6;
}
