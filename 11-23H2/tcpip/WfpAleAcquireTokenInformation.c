/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C01721EC
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0170594 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0170760 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0170868 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01737A8 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C025EC38 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C026ABAC (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0087D88 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C01724C8 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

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
    v8 = *a2 + 32LL;
    if ( !WfpAleIncrementWaitRefEx(v8, 1) )
    {
      *a2 = 0LL;
      v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireTokenInformation", -1073741275);
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleAcquireTokenInformation");
  return v4;
}
