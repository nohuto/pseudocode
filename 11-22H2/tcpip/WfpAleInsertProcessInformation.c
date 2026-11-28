/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1C00C17B8
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00C2128 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpAleInitializeWaitRef @ 0x1C0069A1C (WfpAleInitializeWaitRef.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v7; // r14
  __int64 v10; // rax
  char *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  _DWORD *v14; // rbx
  _DWORD *v16; // rdx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  struct _LOCK_STATE_EX v18; // [rsp+30h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h]

  v22 = a2;
  v21 = a1;
  v20 = 0LL;
  Entry = 0LL;
  v7 = a6;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  if ( a6 )
    *a6 = 0LL;
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processTableLookasideList, &Entry);
  v11 = (char *)Entry;
  v12 = v10;
  if ( v10 )
    goto LABEL_14;
  memset(Entry, 0, 0x80uLL);
  WfpUpdateHash((unsigned __int8 *)&v21, 8u, &v20);
  v13 = (v20 << gAleNumHashEntryBits) | 3;
  *(_QWORD *)v11 = a1;
  RtlInitUnicodeString((PUNICODE_STRING)(v11 + 8), a3);
  *((_QWORD *)v11 + 3) = a5;
  *((_QWORD *)v11 + 4) = v22;
  *((_QWORD *)v11 + 6) = a4;
  *((_QWORD *)v11 + 15) = v13;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v18);
  v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v11 + 104));
  if ( !v12 )
  {
    v14 = v11 + 72;
    WfpAleInitializeWaitRef((__int64)(v11 + 72), 1, 0, (__int64)v11, (__int64)WfpAlepProcessInformationCleanup);
    a6 = v11 + 72;
    v11 = (char *)Entry;
    *v14 += 4;
    ObfReferenceObject(*(PVOID *)v11);
    if ( v7 )
    {
      a6 = v11 + 72;
      v16 = v11 + 72;
      v11 = (char *)Entry;
      *v16 += 4;
      *v7 = v11;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
  if ( v12 )
  {
LABEL_14:
    if ( !v11
      || (ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                     (__int64)processTableLookasideList,
                                                     HIDWORD(KeGetPcr()[1].LockArray)),
          ExFreeToLookasideListEx(ListIndex, Entry),
          v12) )
    {
      WfpReportError(v12, (int)"WfpAleInsertProcessInformation");
    }
  }
  return v12;
}
