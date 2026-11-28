/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C01723A4
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00CF4FC (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C025F6CC (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0269C14 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C01724C8 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

void __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+18h] BYREF
  __int64 v3; // [rsp+40h] [rbp+20h] BYREF
  __int64 v4; // [rsp+48h] [rbp+28h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpUpdateHash(a1, 8u, &v3);
  v3 = (v3 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepLookupTokenInformationByUserTokenId(a1, &v3, &v4);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
  if ( v4 )
    WfpAleDecrementWaitRef(v4 + 32);
}
