/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C017157C
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016F924 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C016FAF0 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C016FBF8 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0172B38 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C025DC38 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0269B5C (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00873E8 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C0171858 (WfpAlepLookupTokenInformationByUserTokenId.c)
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
