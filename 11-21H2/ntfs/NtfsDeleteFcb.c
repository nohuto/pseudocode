/*
 * XREFs of NtfsDeleteFcb @ 0x1C0127670
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A1E88 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A1F24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01A1FC4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A2064 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     TxfCreateBackupFile @ 0x1C026A9C8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C0282330 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C001B650 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C0026834 (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C002FADC (NtfsFreeEresource.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0100DD4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C024B53C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rcx
  bool v8; // r15
  char *v9; // r14
  char v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // r14
  __int64 v18; // r12
  int v19; // ebp
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // r14
  _DWORD *v30; // r12
  __int64 v31; // rsi
  __int64 v32; // rcx
  __int16 v33; // r8
  volatile signed __int32 *v34; // rcx
  signed __int32 v35; // eax
  bool v36; // cc
  signed __int32 v37; // eax
  __int64 v38; // rax
  unsigned __int16 *v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rax
  _BYTE *v43; // rax
  int v44; // eax
  struct _ERESOURCE *v45; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned __int16 *v49; // rax
  void *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  struct _ERESOURCE *v53; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v55; // [rsp+80h] [rbp+8h] BYREF
  char v56; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v57; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v58; // [rsp+98h] [rbp+20h] BYREF

  v55 = a1;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = &v56;
  v10 = 0;
  LODWORD(v58) = v5 & 0x8000;
  v56 = 0;
  if ( a3 )
    v9 = a3;
  if ( !*v9 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
    *v9 = 1;
    v7 = *a2;
  }
  v11 = v7;
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[1] = 0LL;
    Buffer[0] = *(_QWORD *)(v7 + 8);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 96) + 1344LL), Buffer);
    v10 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
    v11 = *a2;
  }
  v12 = *(_QWORD *)(v11 + 320);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v50 = *(void **)(v12 + 152);
    if ( v50 )
    {
      ExFreePoolWithTag(v50, 0);
      *(_QWORD *)(v12 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    v11 = *a2;
  }
  ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
  *v9 = 0;
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v13 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v14 = v13 + 80;
    v15 = *(_QWORD *)(v13 + 80);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 8) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      *(_QWORD *)(*a2 + 80) = 0LL;
    }
  }
  do
  {
    v17 = *(__int64 **)(v6 + 32);
    v18 = *a2;
    v19 = *(unsigned __int16 *)(v6 + 30);
    if ( v17 )
    {
      if ( v19 == 1 )
        v17 = (__int64 *)(v6 + 32);
      do
      {
        v51 = *v17;
        if ( *v17 && v51 == v18 )
        {
          if ( *(_WORD *)v51 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v17);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v51 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v17 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v17);
            }
            v52 = *v17;
            if ( *(_WORD *)*v17 == 1794 )
              v53 = (struct _ERESOURCE *)(*(_QWORD *)(v52 + 104) + 64LL);
            else
              v53 = *(struct _ERESOURCE **)(v52 + 8);
            ExReleaseResourceLite(v53);
          }
          *v17 = 0LL;
          if ( *(_WORD *)(v6 + 30) == 1 )
            *(_WORD *)(v6 + 30) = 0;
        }
        ++v17;
        --v19;
      }
      while ( v19 );
    }
    v20 = *(_QWORD *)(v6 + 136);
    if ( v6 == v20 )
      break;
    v6 = *(_QWORD *)(v6 + 136);
  }
  while ( v20 );
  v21 = (_QWORD *)v55;
  if ( *(int *)(*a2 + 176) < 0 )
    *(_DWORD *)(v55 + 420) &= ~0x8000u;
  if ( !v8 )
  {
    v22 = *a2;
    if ( v21[5] == *a2 )
    {
      v21[5] = 0LL;
      v22 = *a2;
    }
    if ( v21[6] == v22 )
      v21[6] = 0LL;
    v23 = v21[17];
    if ( v23 )
    {
      v24 = *a2;
      if ( *(_QWORD *)(v23 + 40) == *a2 )
      {
        *(_QWORD *)(v23 + 40) = 0LL;
        v23 = v21[17];
        v24 = *a2;
      }
      if ( *(_QWORD *)(v23 + 48) == v24 )
        *(_QWORD *)(v23 + 48) = 0LL;
    }
    v25 = *a2;
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v45 = *(struct _ERESOURCE **)(v25 + 112);
      if ( v45 )
      {
        NtfsFreeEresource(v45);
        *(_QWORD *)(*a2 + 112) = 0LL;
        v25 = *a2;
      }
    }
    v26 = *(_QWORD *)(v25 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v26 + 64));
    if ( *(_WORD *)v26 == 1861 )
    {
      ++dword_1C00A9A5C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C00A9A50 )
      {
        ++dword_1C00A9A60;
        ((void (__fastcall *)(__int64))qword_1C00A9A78)(v26);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsFcbNonpagedIndexLookasideList, (PSLIST_ENTRY)v26);
      }
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v26 + 240));
      ++dword_1C00A9ADC;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) < (unsigned __int16)word_1C00A9AD0 )
      {
        ExpInterlockedPushEntrySList(&NtfsFcbNonpagedDataLookasideList, (PSLIST_ENTRY)v26);
      }
      else
      {
        ++dword_1C00A9AE0;
        ((void (__fastcall *)(__int64))qword_1C00A9AF8)(v26);
      }
    }
    *(_QWORD *)(*a2 + 104) = 0LL;
  }
  v27 = *a2;
  if ( *(_QWORD *)(*a2 + 288) )
  {
    NtfsFreeFcbUsnRecord((__int64)v21, a2);
    v27 = *a2;
  }
  v28 = *(void **)(v27 + 320);
  if ( v28 )
  {
    TxfDereferenceTxfFcb(v28);
    *(_QWORD *)(*a2 + 320) = 0LL;
    v27 = *a2;
  }
  if ( v10 )
  {
    v29 = *(_QWORD *)(v27 + 96);
    v30 = (_DWORD *)(v27 + 8);
    LODWORD(v55) = 0;
    v57 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v29 + 7464));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v29 + 7464), v30, (unsigned int *)&v55, &v57);
    if ( (_DWORD)v55 != -1
      && v57 != -1
      && (v31 = *(_QWORD *)(v29 + 7544) + 16LL * (unsigned int)v55, (v32 = *(_QWORD *)(v31 + 8)) != 0)
      && (v33 = *(_WORD *)(v32 + 2LL * v57)) != 0
      && (*(_WORD *)(v32 + 2LL * v57) = v33 - 1, v33 == 1) )
    {
      if ( (_DWORD)v58 )
      {
        v58 = (unsigned __int64)(unsigned int)*v30 << *(_BYTE *)(v29 + 492);
        if ( (*(_WORD *)v31)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v31 + 8));
          *(_QWORD *)(v31 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v29 + 7464));
        v47 = *(_QWORD *)(v29 + 48);
        if ( v47 )
        {
          v48 = *(_QWORD *)(v47 + 272);
          if ( v48 )
            CcUnmapFileOffsetFromSystemCache(v48, &v58, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v31;
        NtfsMftViewAddToDelayedUnmap(v29, v30);
      }
    }
    else
    {
      ExReleaseFastMutex((PFAST_MUTEX)(v29 + 7464));
    }
  }
  v34 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v34 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v35 = _InterlockedExchangeAdd(v34, 0xFFFFFFFF);
    v36 = v35 <= 1;
    v37 = v35 - 1;
    if ( v36 )
    {
      if ( v37 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v34, 0);
    }
  }
  v38 = *a2;
  if ( *(_QWORD *)(*a2 + 120) )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v38 + 96), *a2 + 120, 0LL);
    v38 = *a2;
  }
  v39 = (unsigned __int16 *)NtfsAddStructToRollbackList(v21, 1827LL, v38, 0LL);
  if ( v39 )
    NtfsProcessRollbackStruct((__int64)v21, v39, 16);
  v40 = (_QWORD *)v21[17];
  if ( v21 != v40 )
  {
    v49 = (unsigned __int16 *)NtfsAddStructToRollbackList(v40, 1827LL, *a2, 0LL);
    if ( v49 )
      NtfsProcessRollbackStruct(v21[17], v49, 16);
  }
  v41 = *a2;
  v42 = *(_QWORD *)(*a2 + 312);
  if ( v42 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v42 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 312) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 312));
    *(_QWORD *)(*a2 + 312) = 0LL;
    v41 = *a2;
  }
  if ( !v8 )
  {
    v43 = *(_BYTE **)(v41 + 296);
    if ( v43 )
    {
      *v43 = 1;
      v41 = *a2;
    }
  }
  if ( (*(_DWORD *)(v41 + 4) & 4) == 0 )
  {
    FsRtlTeardownPerFileContexts((PVOID *)(v41 + 328));
    v41 = *a2;
  }
  v44 = *(_DWORD *)(v41 + 4);
  if ( v8 )
  {
    *(_DWORD *)(v41 + 4) = v44 | 0x4000000;
  }
  else if ( (v44 & 2) != 0 )
  {
    ExFreePoolWithTag((PVOID)v41, 0);
  }
  else if ( (v44 & 0x400) != 0 )
  {
    ++dword_1C00A985C;
    if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C00A9850 )
    {
      ++dword_1C00A9860;
      ((void (__fastcall *)(__int64))qword_1C00A9878)(v41);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, (PSLIST_ENTRY)v41);
    }
  }
  else
  {
    ++dword_1C00A98DC;
    if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) < (unsigned __int16)word_1C00A98D0 )
    {
      ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, (PSLIST_ENTRY)v41);
    }
    else
    {
      ++dword_1C00A98E0;
      ((void (__fastcall *)(__int64))qword_1C00A98F8)(v41);
    }
  }
  *a2 = 0LL;
}
