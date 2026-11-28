/*
 * XREFs of NtfsReleaseFcbWithPaging @ 0x1C0013C40
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00CD2D8 (NtfsCreateOrGetObjectId.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCheckForSection @ 0x1C0223FC0 (NtfsCheckForSection.c)
 *     NtfsWriteUsnReason @ 0x1C0240914 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsReleaseFcbWithPaging(__int64 a1, __int64 a2)
{
  unsigned int v4; // r8d
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  struct _ERESOURCE *v11; // rcx
  _QWORD *v12; // rbp
  _QWORD *v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx

  if ( !*(_DWORD *)(a1 + 24) )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 40);
    while ( *v5 != a2 )
    {
      ++v4;
      ++v5;
      if ( v4 >= 2 )
        goto LABEL_5;
    }
    if ( *(_WORD *)a2 == 1794 )
      v18 = a2;
    else
      v18 = *(_QWORD *)(a2 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
    if ( *(_QWORD *)(a1 + 40) == a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
  }
LABEL_5:
  v6 = *(_QWORD *)(a2 + 80);
  v7 = (_QWORD *)(a2 + 80);
  if ( v6 )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return;
      if ( *(_QWORD **)(v6 + 8) != v7 || (v8 = *(_QWORD **)(a2 + 88), (_QWORD *)*v8 != v7) )
LABEL_52:
        __fastfail(3u);
      *v8 = v6;
      v9 = (_QWORD *)(a1 + 224);
      *(_QWORD *)(v6 + 8) = v8;
      *v7 = 0LL;
      v10 = *(_QWORD **)(a1 + 224);
      if ( v10 != (_QWORD *)(a1 + 224) )
      {
        while ( 1 )
        {
          v12 = v10 - 1;
          if ( *((_WORD *)v10 - 4) == 1831 )
            break;
          v10 = (_QWORD *)*v10;
          if ( v10 == v9 )
            goto LABEL_11;
        }
        if ( v10 != (_QWORD *)8 )
        {
          while ( 1 )
          {
            v13 = 0LL;
            if ( (_QWORD *)*v9 != v9 )
            {
              v14 = (_QWORD *)v12[1];
              if ( v14 != v9 )
              {
                while ( *((_WORD *)v14 - 4) != 1831 )
                {
                  v14 = (_QWORD *)*v14;
                  if ( v14 == v9 )
                    goto LABEL_22;
                }
                v13 = v14 - 1;
              }
            }
LABEL_22:
            v15 = v12[10];
            if ( v15 )
            {
              if ( *(_QWORD *)(v15 + 176) != a2 )
                goto LABEL_31;
              if ( (*(_DWORD *)(v15 + 192) & 0x2000) != 0 || (*(_DWORD *)(v15 + 496) & 0x4040) != 0 )
              {
                v19 = v12[10];
                if ( *(_DWORD *)(v15 + 248) == 256 && (*(_DWORD *)(v15 + 496) & 0x40) != 0 )
                {
                  *(_DWORD *)(v15 + 248) = 0;
                  v19 = v12[10];
                }
                if ( (*(_DWORD *)(v19 + 192) & 0x2000) != 0 || (v15 = v19, (*(_DWORD *)(v19 + 496) & 0x4000) != 0) )
                {
                  ClearFlagInterlocked((_DWORD *)(v19 + 192), 0x2000);
                  *(_DWORD *)(v12[10] + 496LL) &= ~0x4000u;
                  v15 = v12[10];
                }
              }
              FsRtlAcquireHeaderMutex(v15 + 112, v15 + 152);
              *(_QWORD *)(v12[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v12[10] + 112LL, v12[10] + 152LL);
            }
            v16 = v12[1];
            if ( *(_QWORD **)(v16 + 8) != v12 + 1 )
              goto LABEL_52;
            v17 = (_QWORD *)v12[2];
            if ( (_QWORD *)*v17 != v12 + 1 )
              goto LABEL_52;
            *v17 = v16;
            *(_QWORD *)(v16 + 8) = v17;
            if ( v12 != (_QWORD *)(a1 + 536) )
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v12);
LABEL_31:
            if ( !v13 )
              break;
            v12 = v13;
          }
        }
      }
LABEL_11:
      if ( *(int *)(a2 + 176) < 0 )
        *(_DWORD *)(a1 + 420) &= ~0x8000u;
    }
    --*(_WORD *)(a2 + 32);
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v11 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v11);
}
