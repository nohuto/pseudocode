/*
 * XREFs of NtfsDeleteFcb @ 0x1C0133660
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsDeleteVcb @ 0x1C016C7C0 (NtfsDeleteVcb.c)
 *     NtfsInitializeReparseFile @ 0x1C01A3AE4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A3B84 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A3C24 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E30 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A5808 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB294 (NtfsInitializeExtendDirectory.c)
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C001C6D0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C00274AC (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C002D974 (NtfsFreeEresource.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8748 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C0254590 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v5; // edx
  __int64 v6; // rbp
  __int64 v7; // rcx
  bool v8; // r15
  char *v9; // r14
  char v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 *v16; // r14
  __int64 v17; // rsi
  int v18; // r12d
  __int64 v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rcx
  char *v23; // rsi
  struct _NPAGED_LOOKASIDE_LIST *v24; // rcx
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // r14
  _DWORD *v28; // r12
  __int64 v29; // rbp
  __int64 v30; // rcx
  __int16 v31; // r8
  volatile signed __int32 *v32; // rcx
  signed __int32 v33; // eax
  bool v34; // cc
  signed __int32 v35; // eax
  unsigned __int16 *v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  _BYTE *v40; // rcx
  int v41; // ecx
  void *v42; // rdx
  struct _ERESOURCE *v43; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  unsigned __int16 *v47; // rax
  void *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  struct _ERESOURCE *v51; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v53; // [rsp+80h] [rbp+8h] BYREF
  char v54; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v55; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp+20h] BYREF

  v53 = a1;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = &v54;
  v10 = 0;
  LODWORD(v56) = v5 & 0x8000;
  v54 = 0;
  if ( a3 )
    v9 = a3;
  if ( !*v9 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
    *v9 = 1;
    v7 = *a2;
  }
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[1] = 0LL;
    Buffer[0] = *(_QWORD *)(v7 + 8);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 96) + 1344LL), Buffer);
    v10 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
  }
  v11 = *(_QWORD *)(*a2 + 320);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v48 = *(void **)(v11 + 152);
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 0);
      *(_QWORD *)(v11 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  }
  ExReleasePushLockEx(*(_QWORD *)(*a2 + 96) + 656LL, 0LL);
  *v9 = 0;
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v12 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v13 = v12 + 80;
    v14 = *(_QWORD *)(v12 + 80);
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 8) != v13 || (v15 = *(_QWORD **)(v13 + 8), *v15 != v13) )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      *(_QWORD *)(*a2 + 80) = 0LL;
    }
  }
  do
  {
    v16 = *(__int64 **)(v6 + 32);
    v17 = *a2;
    v18 = *(unsigned __int16 *)(v6 + 30);
    if ( v16 )
    {
      if ( v18 == 1 )
        v16 = (__int64 *)(v6 + 32);
      do
      {
        v49 = *v16;
        if ( *v16 && v49 == v17 )
        {
          if ( *(_WORD *)v49 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v16);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v16 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v16);
            }
            v50 = *v16;
            if ( *(_WORD *)*v16 == 1794 )
              v51 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 104) + 64LL);
            else
              v51 = *(struct _ERESOURCE **)(v50 + 8);
            ExReleaseResourceLite(v51);
          }
          *v16 = 0LL;
          if ( *(_WORD *)(v6 + 30) == 1 )
            *(_WORD *)(v6 + 30) = 0;
        }
        ++v16;
        --v18;
      }
      while ( v18 );
      v17 = *a2;
    }
    v19 = *(_QWORD *)(v6 + 136);
    if ( v6 == v19 )
      break;
    v6 = *(_QWORD *)(v6 + 136);
  }
  while ( v19 );
  v20 = (_QWORD *)v53;
  if ( *(int *)(v17 + 176) < 0 )
    *(_DWORD *)(v53 + 428) &= ~0x8000u;
  if ( !v8 )
  {
    if ( v20[5] == *a2 )
      v20[5] = 0LL;
    if ( v20[6] == *a2 )
      v20[6] = 0LL;
    v21 = v20[17];
    if ( v21 )
    {
      if ( *(_QWORD *)(v21 + 40) == *a2 )
        *(_QWORD *)(v21 + 40) = 0LL;
      v22 = v20[17];
      if ( *(_QWORD *)(v22 + 48) == *a2 )
        *(_QWORD *)(v22 + 48) = 0LL;
    }
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v43 = *(struct _ERESOURCE **)(*a2 + 112);
      if ( v43 )
      {
        NtfsFreeEresource(v43);
        *(_QWORD *)(*a2 + 112) = 0LL;
      }
    }
    v23 = *(char **)(*a2 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v23 + 64));
    if ( *(_WORD *)v23 == 1861 )
    {
      v24 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v23 + 240));
      v24 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExFreeToNPagedLookasideList(v24, v23);
    *(_QWORD *)(*a2 + 104) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 288) )
    NtfsFreeFcbUsnRecord((__int64)v20, a2);
  v25 = *a2;
  v26 = *(void **)(*a2 + 320);
  if ( v26 )
  {
    TxfDereferenceTxfFcb(v26);
    *(_QWORD *)(*a2 + 320) = 0LL;
    v25 = *a2;
  }
  if ( v10 )
  {
    v27 = *(_QWORD *)(v25 + 96);
    v28 = (_DWORD *)(v25 + 8);
    LODWORD(v53) = 0;
    v55 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v27 + 7480));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v27 + 7480), v28, (unsigned int *)&v53, &v55);
    if ( (_DWORD)v53 != -1
      && v55 != -1
      && (v29 = *(_QWORD *)(v27 + 7560) + 16LL * (unsigned int)v53, (v30 = *(_QWORD *)(v29 + 8)) != 0)
      && (v31 = *(_WORD *)(v30 + 2LL * v55)) != 0
      && (*(_WORD *)(v30 + 2LL * v55) = v31 - 1, v31 == 1) )
    {
      if ( (_DWORD)v56 )
      {
        v56 = (unsigned __int64)(unsigned int)*v28 << *(_BYTE *)(v27 + 492);
        if ( (*(_WORD *)v29)-- == 1 )
        {
          ExFreeToPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v29 + 8));
          *(_QWORD *)(v29 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v27 + 7480));
        v45 = *(_QWORD *)(v27 + 48);
        if ( v45 )
        {
          v46 = *(_QWORD *)(v45 + 272);
          if ( v46 )
            CcUnmapFileOffsetFromSystemCache(v46, &v56, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v29;
        NtfsMftViewAddToDelayedUnmap(v27, v28);
      }
    }
    else
    {
      ExReleaseFastMutex((PFAST_MUTEX)(v27 + 7480));
    }
  }
  v32 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v32 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v33 = _InterlockedExchangeAdd(v32, 0xFFFFFFFF);
    v34 = v33 <= 1;
    v35 = v33 - 1;
    if ( v34 )
    {
      if ( v35 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v32, 0);
    }
  }
  if ( *(_QWORD *)(*a2 + 120) )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(*a2 + 96), *a2 + 120, 0LL);
  v36 = (unsigned __int16 *)NtfsAddStructToRollbackList(v20, 1827LL, *a2, 0LL);
  if ( v36 )
    NtfsProcessRollbackStruct((__int64)v20, v36, 16);
  v37 = (_QWORD *)v20[17];
  if ( v20 != v37 )
  {
    v47 = (unsigned __int16 *)NtfsAddStructToRollbackList(v37, 1827LL, *a2, 0LL);
    if ( v47 )
      NtfsProcessRollbackStruct(v20[17], v47, 16);
  }
  v38 = *a2;
  v39 = *(_QWORD *)(*a2 + 312);
  if ( v39 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v39 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 312) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 312));
    *(_QWORD *)(*a2 + 312) = 0LL;
    v38 = *a2;
  }
  if ( !v8 )
  {
    v40 = *(_BYTE **)(v38 + 296);
    if ( v40 )
      *v40 = 1;
  }
  if ( (*(_DWORD *)(*a2 + 4) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)(*a2 + 328));
  v41 = *(_DWORD *)(*a2 + 4);
  if ( v8 )
  {
    *(_DWORD *)(*a2 + 4) = v41 | 0x4000000;
  }
  else if ( (v41 & 2) != 0 )
  {
    ExFreePoolWithTag((PVOID)*a2, 0);
  }
  else
  {
    v42 = (void *)*a2;
    if ( (v41 & 0x400) != 0 )
      ExFreeToPagedLookasideList(&NtfsFcbIndexLookasideList, v42);
    else
      ExFreeToPagedLookasideList(&NtfsFcbDataLookasideList, v42);
  }
  *a2 = 0LL;
}
