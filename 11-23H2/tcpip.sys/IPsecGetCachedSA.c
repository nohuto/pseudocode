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
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rcx
  _LOCK_STATE_EX v11; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v11);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v8 && !IPSecIsSaZombie(v8, v5, v6, v7) )
  {
    v4 = v9;
    IPSecRefOffloadParams(a2, v9);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v11);
  return v4;
}
