/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C01A7404
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C00DD980 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0163480 (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01A238C (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C0263654 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0263864 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C0263E2C (IPSecReleaseReadLockConnDb.c)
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
