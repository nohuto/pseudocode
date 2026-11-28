/*
 * XREFs of NtfsReleaseFcbWithPaging @ 0x1C001B590
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014550C (NtfsCreateOrGetObjectId.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160E38 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCheckForSection @ 0x1C022D180 (NtfsCheckForSection.c)
 *     NtfsWriteUsnReason @ 0x1C0249B10 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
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
  _QWORD *v14; // r15
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx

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
      v19 = a2;
    else
      v19 = *(_QWORD *)(a2 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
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
      v9 = (_QWORD *)(a1 + 272);
      *(_QWORD *)(v6 + 8) = v8;
      *v7 = 0LL;
      v10 = *(_QWORD **)(a1 + 272);
      if ( v10 != (_QWORD *)(a1 + 272) )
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
            v13 = v12 + 1;
            v14 = 0LL;
            if ( (_QWORD *)*v9 != v9 )
            {
              v15 = (_QWORD *)*v13;
              if ( (_QWORD *)*v13 != v9 )
              {
                while ( *((_WORD *)v15 - 4) != 1831 )
                {
                  v15 = (_QWORD *)*v15;
                  if ( v15 == v9 )
                    goto LABEL_22;
                }
                v14 = v15 - 1;
              }
            }
LABEL_22:
            v16 = v12[10];
            if ( v16 )
            {
              if ( *(_QWORD *)(v16 + 176) != a2 )
                goto LABEL_31;
              if ( (*(_DWORD *)(v16 + 192) & 0x2000) != 0 || (*(_DWORD *)(v16 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v16 + 248) == 256 && (*(_DWORD *)(v16 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v16 + 248) = 0;
                v20 = v12[10];
                if ( (*(_DWORD *)(v20 + 192) & 0x2000) != 0 || (*(_DWORD *)(v20 + 496) & 0x4000) != 0 )
                {
                  ClearFlagInterlocked((_DWORD *)(v20 + 192), 0x2000);
                  *(_DWORD *)(v12[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v12[10] + 112LL, v12[10] + 152LL);
              *(_QWORD *)(v12[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v12[10] + 112LL, v12[10] + 152LL);
            }
            v17 = (_QWORD *)*v13;
            if ( *(_QWORD **)(*v13 + 8LL) != v13 )
              goto LABEL_52;
            v18 = (_QWORD *)v12[2];
            if ( (_QWORD *)*v18 != v13 )
              goto LABEL_52;
            *v18 = v17;
            v17[1] = v18;
            if ( v12 != (_QWORD *)(a1 + 544) )
              ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, v12);
LABEL_31:
            if ( !v14 )
              break;
            v12 = v14;
          }
        }
      }
LABEL_11:
      if ( *(int *)(a2 + 176) < 0 )
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
    }
    --*(_WORD *)(a2 + 32);
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v11 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v11);
}
