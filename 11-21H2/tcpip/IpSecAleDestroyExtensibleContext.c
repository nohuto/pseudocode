/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C019A188
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0154350 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015464C (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01952B0 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C0259030 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0259234 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02597F8 (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+32h] [rbp+Ah]
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v5);
  *a1 = 0LL;
  return IPSecReleaseReadLockConnDb(&v3);
}
