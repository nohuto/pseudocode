/*
 * XREFs of WfpAleInsertPeerInformation @ 0x1C01621F4
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C0088900 (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0162650 (WfpAlepLookupPeerInformation.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(
        _SLIST_ENTRY *a1,
        unsigned __int16 a2,
        void *a3,
        unsigned __int16 a4,
        PSLIST_ENTRY *Size)
{
  PSLIST_ENTRY *v5; // r12
  PVOID v6; // r14
  PSLIST_ENTRY v8; // rsi
  int v11; // r10d
  unsigned int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  PSLIST_ENTRY v17; // rbx
  unsigned __int16 v18; // ax
  _SLIST_ENTRY *Next; // rdx
  _SLIST_ENTRY *v20; // rax
  unsigned __int64 ListIndex; // rbx
  unsigned __int64 v22; // rbx
  PSLIST_ENTRY v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-18h] BYREF
  _SLIST_ENTRY *v27; // [rsp+A0h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v28; // [rsp+A8h] [rbp+50h] BYREF
  void *Src; // [rsp+B0h] [rbp+58h]
  unsigned __int16 v30; // [rsp+B8h] [rbp+60h] BYREF

  v30 = a4;
  Src = a3;
  v27 = a1;
  v5 = Size;
  v6 = peerAddrV4PPLookasideList;
  *(_WORD *)&v28.OldIrql = 0;
  v8 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  ListEntry = 0LL;
  *Size = 0LL;
  v28.Flags = 0;
  v11 = 16;
  if ( a2 == 23 )
    v6 = peerAddrV6PPLookasideList;
  else
    v11 = 4;
  LODWORD(Size) = v11;
  WfpUpdateHash((unsigned __int8 *)&v27, 8u, &v25);
  WfpUpdateHash((unsigned __int8 *)a3, v13, &v25);
  WfpUpdateHash((unsigned __int8 *)&v30, 2u, &v25);
  v25 = (v25 << gAleNumHashEntryBits) | 2;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v28);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, &v25, &v24);
  v15 = v14;
  if ( (_DWORD)v14 == -1073741275 )
  {
    v15 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v24);
    if ( v15 )
      goto LABEL_19;
    v16 = WfpAllocateFromPerProcessorLookasideList((__int64)v6, &ListEntry);
    v17 = v24;
    v15 = v16;
    if ( v16 )
    {
      v8 = ListEntry;
    }
    else
    {
      memset(v24, 0, 0x70uLL);
      v8 = ListEntry;
      memmove(ListEntry, Src, (unsigned int)Size);
      v17[6].Next = (_SLIST_ENTRY *)v25;
      v18 = v30;
      v17[2].Next = a1;
      *((_WORD *)&v17[2].Next + 4) = a2;
      v17[3].Next = v8;
      *((_WORD *)&v17[3].Next + 4) = v18;
      v15 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v17[5]);
      if ( !v15 )
      {
        *((_BYTE *)&v17[4].Next + 8) = 1;
        Next = a1[37].Next;
        v20 = (_SLIST_ENTRY *)(&v17->Next + 1);
        if ( Next->Next != (_SLIST_ENTRY *)(&a1[36].Next + 1) )
          __fastfail(3u);
        v20->Next = (_SLIST_ENTRY *)((char *)a1 + 584);
        v17[1].Next = Next;
        Next->Next = v20;
        a1[37].Next = v20;
        *((_BYTE *)&v17[6].Next + 8) = 1;
        _InterlockedIncrement((volatile signed __int32 *)&v17[1].Next + 2);
        goto LABEL_13;
      }
    }
  }
  else
  {
    if ( !v14 )
    {
LABEL_13:
      *v5 = v24;
      goto LABEL_24;
    }
    v17 = v24;
  }
  if ( !v8 )
    goto LABEL_20;
  ListIndex = PplpRetrieveListIndex((__int64)v6, HIDWORD(KeGetPcr()[1].LockArray));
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
LABEL_19:
  v17 = v24;
LABEL_20:
  if ( v17 )
  {
    v22 = PplpRetrieveListIndex((__int64)peerInfoPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v22 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, v24);
    }
    else
    {
      ++*(_DWORD *)(v22 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v22 + 56))(v24, v22);
    }
  }
LABEL_24:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v28);
  if ( v15 )
    WfpReportError(v15, (int)"WfpAleInsertPeerInformation");
  return v15;
}
