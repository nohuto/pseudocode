/*
 * XREFs of WfpAleAcquireTokenInformation
 * Callers:
 *     IPsecAcquireTokenRefById
 *     IPsecUpdateFwdStateTokenInfo
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAleQueryTokenById
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleVerifyIdentitiesEqual
 * Callees:
 *     WfpAcquireFastReadLock
 *     WfpAleIncrementWaitRefEx
 *     WfpAlepLookupTokenInformationByUserTokenId
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpUpdateHash
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, ULONG_PTR **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  *a2 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpUpdateHash(a1, 8u, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformationByUserTokenId(a1, &v8, a2);
  if ( !v4 )
  {
    v8 = (ULONG_PTR)(*a2 + 4);
    if ( !WfpAleIncrementWaitRefEx(v8, 1) )
    {
      *a2 = 0LL;
      v4 = WfpReportSysErrorAsNtStatus(v5, "WfpAleAcquireTokenInformation", -1073741275);
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  if ( v4 )
  {
    WfpReportError(v4, "WfpAleAcquireTokenInformation");
  }
  return v4;
}
