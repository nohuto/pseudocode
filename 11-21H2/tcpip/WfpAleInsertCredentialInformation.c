/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C00B29E8
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0088C60 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C00B2BD0 (WfpAlepLookupCredentialInformation.c)
 *     WfpAlepCopyCredentialData @ 0x1C00B2D34 (WfpAlepCopyCredentialData.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        wchar_t *pszSrc,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        wchar_t *a5,
        SIZE_T a6,
        PSLIST_ENTRY *a7)
{
  __int64 v11; // rdi
  PSLIST_ENTRY v12; // rbx
  __int64 v14; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rdx
  unsigned __int64 ListIndex; // rbx
  struct _LOCK_STATE_EX v17; // [rsp+40h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  *(_WORD *)&v17.OldIrql = 0;
  *a7 = 0LL;
  v17.Flags = 0;
  ListEntry = 0LL;
  WfpUpdateHash(pszSrc, Length, &v19);
  WfpUpdateHash(a3, (unsigned int)a4, &v19);
  v19 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v17);
  v11 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v19, (__int64)&ListEntry);
  if ( (_DWORD)v11 == -1073741275 )
  {
    v14 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
    v12 = ListEntry;
    v11 = v14;
    if ( v14 )
      goto LABEL_11;
    memset(ListEntry, 0, 0x70uLL);
    WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v12);
    v12[5].Next = (_SLIST_ENTRY *)v19;
    v12 = ListEntry;
    v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&ListEntry[4];
    *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
    v11 = WfpHashtableInsert(&gAleMasterHashTable, v15);
    if ( v11 )
      goto LABEL_11;
    WfpUpdateHash(&v12[3].Next + 1, 8LL, &v20);
    v20 = (v20 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)&v12[6].Next + 1) = v20;
    v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(&v12[5].Next + 1));
    if ( v11 )
      goto LABEL_11;
  }
  else
  {
    v12 = ListEntry;
  }
  if ( !v11 )
  {
    *a7 = v12;
    _InterlockedIncrement((volatile signed __int32 *)v12);
    goto LABEL_5;
  }
LABEL_11:
  if ( v12 )
  {
    ListIndex = PplpRetrieveListIndex((__int64)credentialInformationPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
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
  }
LABEL_5:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v17);
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleInsertCredentialInformation");
  return v11;
}
