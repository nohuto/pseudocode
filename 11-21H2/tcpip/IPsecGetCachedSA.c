/*
 * XREFs of IPsecGetCachedSA @ 0x1C019BA48
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01956A0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     IPSecIsSaZombie @ 0x1C02528CC (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 && !(unsigned int)IPSecIsSaZombie(v6, v5) )
  {
    v4 = v7;
    IPSecRefOffloadParams(a2, v7);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  return v4;
}
