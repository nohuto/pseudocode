/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1C00B6728
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00B6674 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     WfpAleInitializeWaitRef @ 0x1C00B689C (WfpAleInitializeWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        _SLIST_ENTRY *a1,
        _SLIST_ENTRY *a2,
        const WCHAR *a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        PSLIST_ENTRY *a6)
{
  PSLIST_ENTRY *v6; // r14
  __int64 v10; // rax
  PSLIST_ENTRY v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  int v14; // edx
  PSLIST_ENTRY *v15; // rbx
  unsigned __int64 ListIndex; // rbx
  struct _LOCK_STATE_EX v18; // [rsp+30h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  _SLIST_ENTRY *v21; // [rsp+90h] [rbp+40h] BYREF
  _SLIST_ENTRY *v22; // [rsp+98h] [rbp+48h]

  v22 = a2;
  v21 = a1;
  v6 = a6;
  v20 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  ListEntry = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processTableLookasideList, &ListEntry);
  v11 = ListEntry;
  v12 = v10;
  if ( v10 )
    goto LABEL_13;
  memset(ListEntry, 0, 0x80uLL);
  WfpUpdateHash((unsigned __int8 *)&v21, 8u, &v20);
  v13 = (v20 << gAleNumHashEntryBits) | 3;
  v11->Next = a1;
  RtlInitUnicodeString((PUNICODE_STRING)(&v11->Next + 1), a3);
  *((_QWORD *)&v11[1].Next + 1) = a5;
  v11[2].Next = v22;
  v11[3].Next = a4;
  *((_QWORD *)&v11[7].Next + 1) = v13;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v18);
  v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(&v11[6].Next + 1));
  if ( !v12 )
  {
    v15 = &v11[4].Next + 1;
    LOBYTE(v14) = 1;
    WfpAleInitializeWaitRef((_DWORD)v11 + 72, v14, 0, (_DWORD)v11, (__int64)WfpAlepProcessInformationCleanup);
    a6 = &v11[4].Next + 1;
    v11 = ListEntry;
    *(_DWORD *)v15 += 4;
    ObfReferenceObject(v11->Next);
    if ( v6 )
    {
      a6 = v15;
      v11 = ListEntry;
      *(_DWORD *)v15 += 4;
      *v6 = v11;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
  if ( v12 )
  {
LABEL_13:
    if ( !v11 )
      goto LABEL_14;
    ListIndex = PplpRetrieveListIndex((__int64)processTableLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
    if ( v12 )
LABEL_14:
      WfpReportError(v12, (int)"WfpAleInsertProcessInformation");
  }
  return v12;
}
