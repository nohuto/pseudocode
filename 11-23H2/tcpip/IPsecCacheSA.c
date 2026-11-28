/*
 * XREFs of IPsecCacheSA @ 0x1C01A9994
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01A3570 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecIsSaZombie @ 0x1C025DE4C (IPSecIsSaZombie.c)
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  struct _LOCK_STATE_EX v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecCacheSA", -1071513547);
    v2 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, "IPsecCacheSA", 2177LL);
    return v2;
  }
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v12);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = 0LL;
  v9 = v6;
  if ( v6 && (unsigned int)IPSecIsSaZombie(*(_QWORD *)(a1 + 8), 0LL, v6, 0LL) )
  {
    *(_QWORD *)(a1 + 8) &= v8;
    v13 = v6;
LABEL_8:
    IPSecRefOffloadParams(25LL, a2);
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  v6 = v7;
  if ( !v9 )
    goto LABEL_8;
  v6 = v8;
LABEL_10:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v12);
  if ( v6 )
    IPSecDeRefSa(v10, &v13);
  return v2;
}
