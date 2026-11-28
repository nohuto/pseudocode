/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x1C0167F38
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAleLookupPeerInformation @ 0x1C017082C (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0170AC4 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(__int64 a1, unsigned __int16 *a2)
{
  int v3; // edx
  int v4; // eax
  __int64 v5; // rbx
  PVOID v6; // rcx
  int v7; // r8d
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  PVOID Entry; // [rsp+50h] [rbp+18h] BYREF

  Entry = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v3 = *a2;
  v9.Flags = 0;
  if ( (_WORD)v3 == 2 )
  {
    v4 = 4;
  }
  else
  {
    if ( (_WORD)v3 != 23 )
    {
      v7 = -1073741811;
      goto LABEL_10;
    }
    v4 = 8;
  }
  v5 = WfpAleLookupPeerInformation(a1, v3, (int)a2 + v4, a2[1], (__int64)&Entry);
  if ( v5 )
    goto LABEL_11;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  v6 = Entry;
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
  v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepDeletePeerTarget", v7);
LABEL_11:
  if ( v5 )
    WfpReportError(v5, (int)"WfpAlepDeletePeerTarget");
  return v5;
}
