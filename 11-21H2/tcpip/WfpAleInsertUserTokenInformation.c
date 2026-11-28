/*
 * XREFs of WfpAleInsertUserTokenInformation @ 0x1C00C7FE0
 * Callers:
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     WfpAleInitializeWaitRef @ 0x1C00B689C (WfpAleInitializeWaitRef.c)
 *     WfpAlepLookupUserTokenInformation @ 0x1C00C8134 (WfpAlepLookupUserTokenInformation.c)
 */

__int64 __fastcall WfpAleInsertUserTokenInformation(
        _RTL_DYNAMIC_HASH_TABLE_ENTRY *a1,
        _BYTE *a2,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a3)
{
  __int64 v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rcx
  ULONG_PTR Signature; // rax
  struct _LOCK_STATE_EX v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 p_Blink; // [rsp+68h] [rbp+38h] BYREF
  _LIST_ENTRY *Flink; // [rsp+70h] [rbp+40h] BYREF
  _LIST_ENTRY **v13; // [rsp+78h] [rbp+48h]

  p_Blink = 0LL;
  *a3 = 0LL;
  *a2 = 0;
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  Flink = a1[1].Linkage.Flink;
  WfpUpdateHash((unsigned __int8 *)&Flink, 8u, &p_Blink);
  p_Blink = (p_Blink << gAleNumHashEntryBits) | 7;
  a1->Signature = p_Blink;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v10);
  v6 = WfpAlepLookupUserTokenInformation(&Flink, &p_Blink, a3);
  if ( (_DWORD)v6 == -1073741275
    || (v7 = *a3) != 0LL && (v13 = &v7[1].Linkage.Blink, !WfpAleIncrementWaitRefEx((__int64)&v7[1].Linkage.Blink, 1)) )
  {
    v6 = WfpHashtableInsert(&gAleMasterHashTable, a1);
    if ( !v6 )
    {
      Signature = a1[2].Signature;
      *a2 = 1;
      *a3 = a1;
      _InterlockedOr((volatile signed __int32 *)(Signature + 28), 8u);
      WfpAleInitializeWaitRef(
        (__int64)&a1[1].Linkage.Blink,
        1,
        0,
        (__int64)a1,
        (__int64)WfpAlepUserTokenInformationCleanup);
      p_Blink = (__int64)&(*a3)[1].Linkage.Blink;
      *(_DWORD *)p_Blink += 4;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v10);
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleInsertUserTokenInformation");
  return v6;
}
