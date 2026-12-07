/*
 * XREFs of WfpAlepDeletePeerTarget
 * Callers:
 *     WfpAleProcessSocketOption
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAleLookupPeerInformation
 *     WfpAlepReleasePeerInformation
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepDeletePeerTarget(_LIST_ENTRY *a1, __int16 *a2)
{
  __int16 v3; // dx
  __int64 v4; // rax
  __int64 v5; // rbx
  char *v6; // rcx
  int v7; // r8d
  _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  PVOID Entry; // [rsp+50h] [rbp+18h] BYREF

  Entry = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v3 = *a2;
  v9.Flags = 0;
  if ( v3 == 2 )
  {
    v4 = 2LL;
  }
  else
  {
    if ( v3 != 23 )
    {
      v7 = -1073741811;
      goto LABEL_10;
    }
    v4 = 4LL;
  }
  v5 = WfpAleLookupPeerInformation(a1, v3, (unsigned __int8 *)&a2[v4], a2[1], (const void ***)&Entry);
  if ( v5 )
  {
    goto LABEL_11;
  }
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  v6 = (char *)Entry;
  if ( !*(_BYTE *)Entry )
  {
    *(_BYTE *)Entry = 1;
    WfpAlepReleasePeerInformation(v6);
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
    return v5;
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  v7 = -1073741275;
LABEL_10:
  v5 = WfpReportSysErrorAsNtStatus((__int64)a1, "WfpAlepDeletePeerTarget", v7);
LABEL_11:
  if ( v5 )
  {
    WfpReportError(v5, "WfpAlepDeletePeerTarget");
  }
  return v5;
}
