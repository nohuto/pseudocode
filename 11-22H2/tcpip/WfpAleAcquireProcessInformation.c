/*
 * XREFs of WfpAleAcquireProcessInformation @ 0x1C0171920
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00873E8 (WfpAleIncrementWaitRefEx.c)
 *     WfpAlepLookupProcessInformation @ 0x1C0171A14 (WfpAlepLookupProcessInformation.c)
 */

__int64 __fastcall WfpAleAcquireProcessInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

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
    v9 = *a2 + 72LL;
    if ( !WfpAleIncrementWaitRefEx(v9, 1) )
      v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireProcessInformation", -1073741275);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  return v4;
}
