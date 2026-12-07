/*
 * XREFs of WfpAleReleaseTokenInformationById
 * Callers:
 *     IPsecDestroyFwdStateTokenInfo
 *     IPsecOptionalDerefIPsecIdInternal
 *     WfpAleDispatchIo
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAleDecrementWaitRef
 *     WfpAlepLookupTokenInformationByUserTokenId
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

void __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  _LOCK_STATE_EX v2; // [rsp+38h] [rbp+18h] BYREF
  ULONG_PTR v3; // [rsp+40h] [rbp+20h] BYREF
  ULONG_PTR *v4; // [rsp+48h] [rbp+28h] BYREF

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
  {
    WfpAleDecrementWaitRef((__int64)(v4 + 4));
  }
}
