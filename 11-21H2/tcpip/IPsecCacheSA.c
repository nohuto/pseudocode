/*
 * XREFs of IPsecCacheSA @ 0x1C019B844
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01956A0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecIsSaZombie @ 0x1C02528CC (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct _LOCK_STATE_EX v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecCacheSA", -1071513547);
    v2 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, "IPsecCacheSA");
    return v2;
  }
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = v6;
  if ( v6 && (unsigned int)IPSecIsSaZombie(*(_QWORD *)(a1 + 8), v6) )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v11 = v6;
  }
  else
  {
    v6 = 0LL;
    if ( v7 )
      goto LABEL_9;
  }
  IPSecRefOffloadParams(25LL, a2);
  *(_QWORD *)(a1 + 8) = a2;
LABEL_9:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  if ( v6 )
    IPSecDeRefSa(v8, &v11);
  return v2;
}
