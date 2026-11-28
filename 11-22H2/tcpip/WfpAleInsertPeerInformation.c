/*
 * XREFs of WfpAleInsertPeerInformation @ 0x1C01705B4
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BAA50 (WfpAlepSetPeerTarget.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAlepLookupPeerInformation @ 0x1C01709B0 (WfpAlepLookupPeerInformation.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        void *a3,
        unsigned __int16 a4,
        PVOID *Size)
{
  PVOID *v5; // r12
  PVOID v6; // r14
  PVOID v8; // rsi
  int v11; // r10d
  unsigned int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // rbx
  unsigned __int16 v18; // ax
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  struct _LOOKASIDE_LIST_EX *v22; // rax
  PVOID v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h] BYREF
  PVOID Entry[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+48h] BYREF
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
  Entry[0] = 0LL;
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
  if ( (_DWORD)v14 != -1073741275 )
  {
    if ( !v14 )
    {
LABEL_13:
      *v5 = v24;
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  v15 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v24);
  if ( v15 )
  {
LABEL_14:
    v17 = (char *)v24;
    goto LABEL_15;
  }
  v16 = WfpAllocateFromPerProcessorLookasideList((__int64)v6, Entry);
  v17 = (char *)v24;
  v15 = v16;
  if ( v16 )
  {
    v8 = Entry[0];
  }
  else
  {
    memset(v24, 0, 0x70uLL);
    v8 = Entry[0];
    memmove(Entry[0], Src, (unsigned int)Size);
    *((_QWORD *)v17 + 12) = v25;
    v18 = v30;
    *((_QWORD *)v17 + 4) = a1;
    *((_WORD *)v17 + 20) = a2;
    *((_QWORD *)v17 + 6) = v8;
    *((_WORD *)v17 + 28) = v18;
    v15 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 80));
    if ( !v15 )
    {
      v17[72] = 1;
      v19 = *(_QWORD **)(a1 + 592);
      v20 = v17 + 8;
      if ( *v19 != a1 + 584 )
        __fastfail(3u);
      *v20 = a1 + 584;
      *((_QWORD *)v17 + 2) = v19;
      *v19 = v20;
      *(_QWORD *)(a1 + 592) = v20;
      v17[104] = 1;
      _InterlockedIncrement((volatile signed __int32 *)v17 + 6);
      goto LABEL_13;
    }
  }
LABEL_15:
  if ( v15 )
  {
    if ( v8 )
    {
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v6, HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, Entry[0]);
      v17 = (char *)v24;
    }
    if ( v17 )
    {
      v22 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                           (__int64)peerInfoPPLookasideList,
                                           HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v22, v24);
    }
  }
LABEL_20:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v28);
  if ( v15 )
    WfpReportError(v15, (int)"WfpAleInsertPeerInformation");
  return v15;
}
