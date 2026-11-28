/*
 * XREFs of WfpAleAcquireTokenInformationEx @ 0x1C00C7E3C
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpAlepLookupTokenInformation @ 0x1C0062200 (WfpAlepLookupTokenInformation.c)
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationEx(unsigned __int8 *a1, ULONG_PTR **a2)
{
  unsigned int v4; // r10d
  __int64 v5; // rbx
  __int64 v6; // rcx
  struct _LOCK_STATE_EX v8; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpUpdateHash(a1, 8u, &v9);
  WfpUpdateHash(a1 + 8, v4, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v8);
  v5 = WfpAlepLookupTokenInformation((__int64)a1, &v9, a2);
  if ( !v5 )
  {
    v9 = (ULONG_PTR)(*a2 + 4);
    if ( !WfpAleIncrementWaitRefEx(v9, 1) )
      v5 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleAcquireTokenInformationEx", -1073741275);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  return v5;
}
