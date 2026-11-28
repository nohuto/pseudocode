/*
 * XREFs of IPsecGetCachedSA @ 0x1C01A9BB0
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01A3570 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecIsSaZombie @ 0x1C025DE4C (IPSecIsSaZombie.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  struct _LOCK_STATE_EX v11; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v11);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v8 && !(unsigned int)IPSecIsSaZombie(v8, v5, v6, v7) )
  {
    v4 = v9;
    IPSecRefOffloadParams(a2, v9);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v11);
  return v4;
}
