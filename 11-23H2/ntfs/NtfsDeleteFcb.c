/*
 * XREFs of NtfsDeleteFcb @ 0x1C0133660
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 *     NtfsInitializeReparseFile @ 0x1C01A3AB4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A3B54 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A3BF4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E00 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A57D8 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     TxfCreateBackupFile @ 0x1C027800C (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsFreeEresource @ 0x1C002D984 (NtfsFreeEresource.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8748 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0133638 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsReleaseFcbTable @ 0x1C01344C4 (NtfsReleaseFcbTable.c)
 *     NtfsDereferenceMftView @ 0x1C01344EC (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E80C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF2D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C0254390 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  unsigned int v5; // edx
  __int64 v6; // rdi
  __int64 v7; // rcx
  bool v8; // r12
  __int64 v9; // r13
  char *v10; // rsi
  unsigned int v11; // edx
  _RTL_AVL_TABLE *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 *v21; // rbx
  __int64 v22; // rbp
  int v23; // esi
  __int64 v24; // rcx
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct _ERESOURCE *v31; // rcx
  char *v32; // rbx
  struct _NPAGED_LOOKASIDE_LIST *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rcx
  signed __int32 v37; // eax
  bool v38; // cc
  signed __int32 v39; // eax
  __int64 v40; // rcx
  unsigned __int16 *v41; // rax
  __int64 v42; // rcx
  unsigned __int16 *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  _BYTE *v46; // rcx
  _DWORD *v47; // rcx
  int v48; // eax
  void *v49; // rdx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  char v51; // [rsp+80h] [rbp+8h]
  char v52; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v53; // [rsp+90h] [rbp+18h]
  __int64 v54; // [rsp+98h] [rbp+20h]

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = *(_QWORD *)(v7 + 96);
  v10 = &v52;
  v11 = v5 >> 15;
  v52 = 0;
  LOBYTE(v11) = (v11 & 1) == 0;
  v51 = 0;
  v53 = v11;
  v54 = v9;
  if ( a3 )
    v10 = a3;
  if ( !*v10 )
  {
    NtfsAcquireFcbTableExclusive(v7, v9);
    *v10 = 1;
    v7 = *a2;
  }
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[1] = 0LL;
    Buffer[0] = *(_QWORD *)(v7 + 8);
    if ( EnableFeatureServicing_NtfsDeleteUsnFCBCrash )
      v12 = (_RTL_AVL_TABLE *)(v9 + 1344);
    else
      v12 = (_RTL_AVL_TABLE *)(*(_QWORD *)(v7 + 96) + 1344LL);
    RtlDeleteElementGenericTableAvl(v12, Buffer);
    v51 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
  }
  v13 = *a2;
  v14 = *(_QWORD *)(*a2 + 320);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v15 = *(void **)(v14 + 152);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(v14 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    v13 = *a2;
  }
  if ( EnableFeatureServicing_NtfsDeleteUsnFCBCrash )
    v16 = v9;
  else
    v16 = *(_QWORD *)(v13 + 96);
  NtfsReleaseFcbTable(v7, v16);
  *v10 = 0;
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v17 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v18 = v17 + 80;
    v19 = *(_QWORD *)(v17 + 80);
    if ( v19 )
    {
      if ( *(_QWORD *)(v19 + 8) != v18 || (v20 = *(_QWORD **)(v18 + 8), *v20 != v18) )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      *(_QWORD *)(*a2 + 80) = 0LL;
    }
  }
  do
  {
    v21 = *(__int64 **)(v6 + 32);
    v22 = *a2;
    v23 = *(unsigned __int16 *)(v6 + 30);
    if ( v21 )
    {
      if ( v23 == 1 )
        v21 = (__int64 *)(v6 + 32);
      do
      {
        v24 = *v21;
        if ( *v21 && v24 == v22 )
        {
          if ( *(_WORD *)v24 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v21);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v21 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v21);
            }
            v25 = *v21;
            if ( *(_WORD *)*v21 == 1794 )
              v26 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
            else
              v26 = *(struct _ERESOURCE **)(v25 + 8);
            ExReleaseResourceLite(v26);
          }
          *v21 = 0LL;
          if ( *(_WORD *)(v6 + 30) == 1 )
            *(_WORD *)(v6 + 30) = 0;
        }
        ++v21;
        --v23;
      }
      while ( v23 );
      v22 = *a2;
    }
    v27 = *(_QWORD *)(v6 + 136);
    if ( v6 == v27 )
      break;
    v6 = *(_QWORD *)(v6 + 136);
  }
  while ( v27 );
  v28 = v54;
  if ( *(int *)(v22 + 176) < 0 )
    *(_DWORD *)(a1 + 428) &= ~0x8000u;
  if ( !v8 )
  {
    if ( *(_QWORD *)(a1 + 40) == *a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == *a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
    v29 = *(_QWORD *)(a1 + 136);
    if ( v29 )
    {
      if ( *(_QWORD *)(v29 + 40) == *a2 )
        *(_QWORD *)(v29 + 40) = 0LL;
      v30 = *(_QWORD *)(a1 + 136);
      if ( *(_QWORD *)(v30 + 48) == *a2 )
        *(_QWORD *)(v30 + 48) = 0LL;
    }
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v31 = *(struct _ERESOURCE **)(*a2 + 112);
      if ( v31 )
      {
        NtfsFreeEresource(v31);
        *(_QWORD *)(*a2 + 112) = 0LL;
      }
    }
    v32 = *(char **)(*a2 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v32 + 64));
    if ( *(_WORD *)v32 == 1861 )
    {
      v33 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v32 + 240));
      v33 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExFreeToNPagedLookasideList(v33, v32);
    *(_QWORD *)(*a2 + 104) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 288) )
    NtfsFreeFcbUsnRecord(a1, a2);
  v34 = *(void **)(*a2 + 320);
  if ( v34 )
  {
    TxfDereferenceTxfFcb(v34);
    *(_QWORD *)(*a2 + 320) = 0LL;
  }
  if ( v51 )
  {
    if ( EnableFeatureServicing_NtfsDeleteUsnFCBCrash )
      v35 = v28;
    else
      v35 = *(_QWORD *)(*a2 + 96);
    NtfsDereferenceMftView(v35, *a2 + 8, (unsigned __int8)v53);
  }
  v36 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v36 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v37 = _InterlockedExchangeAdd(v36, 0xFFFFFFFF);
    v38 = v37 <= 1;
    v39 = v37 - 1;
    if ( v38 )
    {
      if ( v39 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v36, 0);
    }
  }
  if ( *(_QWORD *)(*a2 + 120) )
  {
    if ( EnableFeatureServicing_NtfsDeleteUsnFCBCrash )
      v40 = v28;
    else
      v40 = *(_QWORD *)(*a2 + 96);
    NtfsDereferenceQuotaControlBlock(v40, *a2 + 120, 0LL);
  }
  v41 = (unsigned __int16 *)NtfsAddStructToRollbackList(a1, 1827LL, *a2, 0LL);
  if ( v41 )
    NtfsProcessRollbackStruct(a1, v41, 16);
  v42 = *(_QWORD *)(a1 + 136);
  if ( a1 != v42 )
  {
    v43 = (unsigned __int16 *)NtfsAddStructToRollbackList(v42, 1827LL, *a2, 0LL);
    if ( v43 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 136), v43, 16);
  }
  v44 = *a2;
  v45 = *(_QWORD *)(*a2 + 312);
  if ( v45 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v45 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 312) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 312));
    *(_QWORD *)(*a2 + 312) = 0LL;
    v44 = *a2;
  }
  if ( !v8 )
  {
    v46 = *(_BYTE **)(v44 + 296);
    if ( v46 )
      *v46 = 1;
  }
  if ( (*(_DWORD *)(*a2 + 4) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)(*a2 + 328));
  v47 = (_DWORD *)*a2;
  v48 = *(_DWORD *)(*a2 + 4);
  if ( v8 )
  {
    v47[1] = v48 | 0x4000000;
  }
  else if ( (v48 & 2) != 0 )
  {
    ExFreePoolWithTag(v47, 0);
  }
  else
  {
    v49 = (void *)*a2;
    if ( (v48 & 0x400) != 0 )
      ExFreeToPagedLookasideList(&NtfsFcbIndexLookasideList, v49);
    else
      ExFreeToPagedLookasideList(&NtfsFcbDataLookasideList, v49);
  }
  *a2 = 0LL;
}
