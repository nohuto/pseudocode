/*
 * XREFs of IPsecGetCachedSA
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPSecIsSaZombie
 *     IPSecRefOffloadParams
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 */

volatile signed __int32 *__fastcall IPsecGetCachedSA(__int64 a1, unsigned int a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  _LOCK_STATE_EX v8; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v8);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 && !IPSecIsSaZombie(v5) )
  {
    v4 = v6;
    IPSecRefOffloadParams(a2, v6);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v8);
  return v4;
}
