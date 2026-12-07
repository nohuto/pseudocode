/*
 * XREFs of IPsecCacheSA
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPSecDeRefSa
 *     IPSecIsSaZombie
 *     IPSecRefOffloadParams
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // r9
  volatile signed __int32 *v8; // rdx
  volatile signed __int32 *v9; // r8
  __int64 v10; // rcx
  _LOCK_STATE_EX v12; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, "IPsecCacheSA", -1071513547);
    v2 = v5;
    if ( v5 )
    {
      WfpReportErrorIPSec(v5, "IPsecCacheSA", 2177LL);
    }
    return v2;
  }
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v12);
  v6 = *(volatile signed __int32 **)(a1 + 8);
  v7 = 0LL;
  v8 = 0LL;
  v9 = v6;
  if ( v6 && IPSecIsSaZombie(*(_QWORD *)(a1 + 8), 0LL, (__int64)v6, 0LL) )
  {
    *(_QWORD *)(a1 + 8) &= (unsigned __int64)v8;
    v13 = v6;
LABEL_8:
    IPSecRefOffloadParams(25LL, a2);
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  v6 = v7;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  v6 = v8;
LABEL_10:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v12);
  if ( v6 )
  {
    IPSecDeRefSa(v10, &v13);
  }
  return v2;
}
