/*
 * XREFs of WfpAleAcquireProcessInformation
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount
 * Callees:
 *     WfpAcquireFastReadLock
 *     WfpAleIncrementWaitRefEx
 *     WfpAlepLookupProcessInformation
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpUpdateHash
 */

__int64 __fastcall WfpAleAcquireProcessInformation(__int64 a1, ULONG_PTR **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  _LOCK_STATE_EX v8; // [rsp+40h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+48h] [rbp+20h] BYREF

  v7 = a1;
  v9 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpUpdateHash((unsigned __int8 *)&v7, 8u, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 3;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v8);
  v4 = WfpAlepLookupProcessInformation(a1, &v9, a2);
  if ( !v4 )
  {
    v9 = (ULONG_PTR)(*a2 + 9);
    if ( !WfpAleIncrementWaitRefEx(v9, 1) )
    {
      v4 = WfpReportSysErrorAsNtStatus(v5, "WfpAleAcquireProcessInformation", -1073741275);
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  return v4;
}
