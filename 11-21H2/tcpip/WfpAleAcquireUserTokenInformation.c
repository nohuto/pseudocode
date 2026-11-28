/*
 * XREFs of WfpAleAcquireUserTokenInformation @ 0x1C00C7F18
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C0062170 (WfpAleAcquireTokenInformation.c)
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     WfpAlepLookupUserTokenInformation @ 0x1C00C8134 (WfpAlepLookupUserTokenInformation.c)
 */

__int64 __fastcall WfpAleAcquireUserTokenInformation(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpUpdateHash(a1, 8u, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupUserTokenInformation(a1, &v8, a2);
  if ( !v4 )
  {
    v8 = *a2 + 32LL;
    if ( !WfpAleIncrementWaitRefEx(v8, 1) )
      v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireUserTokenInformation", -1073741275);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  return v4;
}
