/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal
 * Callers:
 *     NtfsWriteUsnJournalChanges
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     FsLibRangeTrackBufferExtents
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsGrowStandardInformation
 *     NtfsSnapshotScb
 *     NtfsUpdateFileRecordUsn
 *     NtOfsPutData
 */

void __fastcall NtfsWriteFcbUsnRecordToJournal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v8; // r12
  bool v10; // r13
  __int64 v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // rbx
  __int64 v16; // r13
  int v17; // eax
  unsigned int *v18; // rax
  int v19; // r9d
  PVOID PoolWithTag; // r12
  int v21; // r9d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // r8d
  int v26; // r9d
  unsigned int v27; // ecx
  int v28; // eax
  unsigned int *v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-108h]
  __int64 v31; // [rsp+20h] [rbp-108h]
  bool v32; // [rsp+48h] [rbp-E0h]
  int *v33; // [rsp+50h] [rbp-D8h]
  __int64 v34; // [rsp+58h] [rbp-D0h]
  _DWORD *v35; // [rsp+60h] [rbp-C8h]
  __int64 v36; // [rsp+68h] [rbp-C0h]
  __int64 v37[19]; // [rsp+90h] [rbp-98h] BYREF

  v6 = a4;
  v8 = a2;
  memset(v37, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) == 0 )
  {
    return;
  }
  v10 = *(int *)(a3 + 40) < 0;
  v32 = v10;
  if ( !*(_QWORD *)(v6 + 480) )
  {
    NtfsSnapshotScb((_QWORD *)a1, v6);
  }
  v11 = *(_QWORD *)(v6 + 32);
  v34 = v11;
  v12 = 4096 - (v11 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    v15 = 0LL;
    v16 = *(_QWORD *)(a6 + 16);
    if ( !v16 )
    {
      v16 = *(_QWORD *)(a5 + 48);
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v16 )
    {
      goto LABEL_49;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 8088LL) & 1) == 0 )
    {
      goto LABEL_49;
    }
    v17 = *(_DWORD *)(v16 + 144);
    if ( (v17 & 5) == 0 )
    {
      goto LABEL_49;
    }
    if ( (v17 & 2) != 0 )
    {
      goto LABEL_49;
    }
    v18 = (unsigned int *)ExAllocateFromPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList);
    v15 = v18;
    if ( !v18 )
    {
      goto LABEL_49;
    }
    *((_QWORD *)v18 + 18) = 0LL;
    *((_QWORD *)v18 + 17) = v16;
    if ( *(_QWORD *)(v16 + 136) )
    {
      v35 = v18 + 18;
      v18[18] = 0;
      *((_WORD *)v18 + 38) = 1;
      *v18 = 80;
      v18[2] = 0;
      *((_QWORD *)v18 + 10) = 0LL;
      *((_QWORD *)v18 + 11) = -*(_QWORD *)(*(_QWORD *)(v8 + 96) + 8096LL) & (*(_QWORD *)(*(_QWORD *)(v8 + 96) + 8096LL)
                                                                           + *(_QWORD *)(v16 + 136)
                                                                           - 1LL);
      PoolWithTag = v18 + 4;
      *((_QWORD *)v18 + 18) = v18 + 4;
      v36 = (__int64)(v18 + 24);
      v33 = (int *)(v18 + 2);
    }
    else
    {
      v36 = (__int64)(v18 + 24);
      *((_OWORD *)v18 + 6) = 0LL;
      *((_OWORD *)v18 + 7) = 0LL;
      *((_QWORD *)v18 + 16) = 0LL;
      *((_QWORD *)v18 + 13) = 1LL;
      PoolWithTag = v18 + 4;
      v18[2] = FsLibRangeTrackBufferExtents(
                 *((unsigned int **)v18 + 17),
                 (__int64)(v18 + 4),
                 0x40u,
                 v19,
                 v30,
                 (__int64)(v18 + 24),
                 v18);
      v33 = (int *)(v15 + 2);
      v22 = v15[2];
      if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741789 )
      {
        goto LABEL_49;
      }
      v23 = *v15;
      if ( !*v15 && !v22 )
      {
        goto LABEL_49;
      }
      v35 = v15 + 18;
      if ( v15[18] != 1 )
      {
        if ( v23 > 0x1000 )
        {
          v23 = 4096;
        }
        v15[1] = v23;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, v23, 'UFtN');
        *((_QWORD *)v15 + 18) = PoolWithTag;
        v36 = (__int64)(v15 + 24);
        v35 = v15 + 18;
        v33 = (int *)(v15 + 2);
        if ( !PoolWithTag )
        {
          goto LABEL_49;
        }
        goto LABEL_36;
      }
      v24 = FsLibRangeTrackBufferExtents(
              *((unsigned int **)v15 + 17),
              (__int64)(v15 + 4),
              0x50u,
              v21,
              v30,
              (__int64)(v15 + 24),
              v15);
      v15[2] = v24;
      if ( v24 < 0 || !*((_QWORD *)v15 + 10) && *((_QWORD *)v15 + 11) == -1LL )
      {
LABEL_49:
        if ( v15 )
        {
          *(_QWORD *)(a6 + 16) = v16;
          v28 = *(_DWORD *)(v16 + 144) | 0x10;
          *(_DWORD *)(v16 + 144) = v28;
          *(_DWORD *)(v16 + 144) = v28 | 0x20;
          if ( v16 == *(_QWORD *)(a5 + 48) )
          {
            *(_QWORD *)(a5 + 48) = 0LL;
          }
        }
        v8 = a2;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        if ( v15 )
        {
          v29 = (unsigned int *)*((_QWORD *)v15 + 18);
          if ( v29 && v29 != v15 + 4 )
          {
            ExFreePoolWithTag(v29, 0);
          }
          ExFreeToPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, v15);
        }
        v10 = v32;
        v6 = a4;
        goto LABEL_6;
      }
      *((_QWORD *)v15 + 18) = PoolWithTag;
    }
LABEL_36:
    if ( v12 < 0x50 )
    {
      *(_DWORD *)(a1 + 16) |= 0x80000u;
      NtOfsPutData(a1, a4, -1LL, v12, 0LL);
      *(_DWORD *)(a1 + 16) &= ~0x80000u;
      v11 += v12;
      v34 = v11;
      v12 = 0;
      PoolWithTag = (PVOID)*((_QWORD *)v15 + 18);
    }
    if ( *v35 )
    {
      v25 = v15[1];
      if ( v12 && v25 >= v12 )
      {
        v25 = v12;
      }
      v15[2] = FsLibRangeTrackBufferExtents(
                 *((unsigned int **)v15 + 17),
                 (__int64)PoolWithTag,
                 v25,
                 v19,
                 v30,
                 (__int64)(v15 + 24),
                 v15);
    }
    *(_WORD *)(*((_QWORD *)v15 + 18) + 4LL) = 4;
    *(_WORD *)(*((_QWORD *)v15 + 18) + 6LL) = 0;
    *(_DWORD *)(*((_QWORD *)v15 + 18) + 48LL) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(*((_QWORD *)v15 + 18) + 52LL) = *(_DWORD *)(a3 + 44);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 8LL) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 16LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 24LL) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 32LL) = 0LL;
    while ( *v33 >= 0 )
    {
      **((_DWORD **)v15 + 18) = *v15;
      *(_QWORD *)(*((_QWORD *)v15 + 18) + 40LL) = v11;
      *(_WORD *)(*((_QWORD *)v15 + 18) + 62LL) = 16;
      *(_DWORD *)(a1 + 16) |= 0x80000u;
      NtOfsPutData(a1, a4, -1LL, *v15, *((unsigned __int64 **)v15 + 18));
      v27 = *(_DWORD *)(a1 + 16) & 0xFFF7FFFF;
      *(_DWORD *)(a1 + 16) = v27;
      v11 += *v15;
      v34 = v11;
      v12 = 4096 - (v11 & 0xFFF);
      if ( !*v33 )
      {
        break;
      }
      if ( v12 < 0x50 )
      {
        *(_DWORD *)(a1 + 16) = v27 | 0x80000;
        NtOfsPutData(a1, a4, -1LL, v12, 0LL);
        *(_DWORD *)(a1 + 16) &= ~0x80000u;
        v11 += v12;
        v34 = v11;
      }
      *v33 = FsLibRangeTrackBufferExtents(
               *((unsigned int **)v15 + 17),
               *((_QWORD *)v15 + 18),
               v15[1],
               v26,
               v31,
               v36,
               v15);
    }
    goto LABEL_49;
  }
LABEL_6:
  if ( v12 < *(_DWORD *)a3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x80000u;
    NtOfsPutData(a1, v6, -1LL, v12, 0LL);
    *(_DWORD *)(a1 + 16) &= ~0x80000u;
    v11 += v12;
    v34 = v11;
  }
  *(_QWORD *)(a3 + 24) = v11;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(a1 + 16) |= 0x80000u;
  NtOfsPutData(a1, v6, -1LL, *(_DWORD *)a3, (unsigned __int64 *)a3);
  *(_DWORD *)(a1 + 16) &= ~0x80000u;
  if ( (*(_DWORD *)(a3 + 40) & 0x200) == 0 )
  {
    v14 = *(_DWORD *)(v8 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( (v14 & 0x800) == 0 )
      {
        NtfsGrowStandardInformation((_LIST_ENTRY *)a1, v8);
      }
      if ( *(int *)(a3 + 40) < 0 )
      {
        NtfsUpdateFileRecordUsn((_LIST_ENTRY *)a1, v8, v34, v37);
      }
    }
  }
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v13, v37);
  }
}
