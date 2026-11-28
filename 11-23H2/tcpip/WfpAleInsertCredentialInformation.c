/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C00BC3A8
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00BB90C (WfpAlepSetSecurity.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C00BC598 (WfpAlepLookupCredentialInformation.c)
 *     WfpAlepCopyCredentialData @ 0x1C00BC6FC (WfpAlepCopyCredentialData.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        unsigned __int8 *pszSrc,
        SIZE_T Length,
        unsigned __int8 *a3,
        SIZE_T a4,
        wchar_t *a5,
        SIZE_T a6,
        _QWORD *a7)
{
  __int64 v11; // rbx
  char *v12; // rdi
  _QWORD *v14; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rdx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  struct _LOCK_STATE_EX v17; // [rsp+40h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  *a7 = 0LL;
  Entry = 0LL;
  *(_WORD *)&v17.OldIrql = 0;
  v17.Flags = 0;
  WfpUpdateHash(pszSrc, Length, &v19);
  WfpUpdateHash(a3, a4, &v19);
  v19 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v17);
  v11 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v19, (__int64)&Entry);
  if ( (_DWORD)v11 != -1073741275 )
  {
    v12 = (char *)Entry;
LABEL_3:
    if ( !v11 )
    {
      *a7 = v12;
      _InterlockedIncrement((volatile signed __int32 *)v12);
      goto LABEL_5;
    }
    goto LABEL_13;
  }
  v11 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &Entry);
  if ( v11 )
  {
    v12 = (char *)Entry;
    goto LABEL_13;
  }
  v14 = Entry;
  memset(Entry, 0, 0x70uLL);
  WfpAlepCopyCredentialData((STRSAFE_PCNZWCH)pszSrc, a5, a6, (__int64)v14);
  v14[10] = v19;
  v12 = (char *)Entry;
  v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)((char *)Entry + 64);
  *((_QWORD *)Entry + 7) = _InterlockedIncrement64(&credentialHandleValue);
  v11 = WfpHashtableInsert(&gAleMasterHashTable, v15);
  if ( !v11 )
  {
    WfpUpdateHash((unsigned __int8 *)v12 + 56, 8u, &v20);
    v20 = (v20 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)v12 + 13) = v20;
    v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v12 + 88));
    if ( !v11 )
      goto LABEL_3;
  }
LABEL_13:
  if ( v12 )
  {
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)credentialInformationPPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
LABEL_5:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v17);
  if ( v11 )
    WfpReportError(v11, "WfpAleInsertCredentialInformation");
  return v11;
}
