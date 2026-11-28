/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8C64
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E9330 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     FsLibRangeTrackBufferExtents @ 0x1C02AF298 (FsLibRangeTrackBufferExtents.c)
 */

__int64 __fastcall NtfsWriteFcbUsnRecordToJournal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v8; // r12
  __int64 result; // rax
  bool v11; // r13
  __int64 v12; // r14
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned int *v15; // rbx
  __int64 v16; // r13
  int v17; // eax
  unsigned int *v18; // rax
  PVOID PoolWithTag; // r12
  unsigned int v20; // ecx
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int *v26; // rcx
  bool v27; // [rsp+48h] [rbp-E0h]
  int *v28; // [rsp+50h] [rbp-D8h]
  __int64 v29; // [rsp+58h] [rbp-D0h]
  _DWORD *v30; // [rsp+60h] [rbp-C8h]
  _BYTE v31[152]; // [rsp+90h] [rbp-98h] BYREF
  int v33; // [rsp+148h] [rbp+20h]

  v33 = a4;
  v6 = a4;
  v8 = a2;
  memset(v31, 0, 0x58uLL);
  result = *(_QWORD *)(v8 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x80000) == 0 )
    return result;
  v11 = *(int *)(a3 + 40) < 0;
  v27 = v11;
  if ( !*(_QWORD *)(v6 + 480) )
    NtfsSnapshotScb(a1, v6);
  v12 = *(_QWORD *)(v6 + 32);
  v29 = v12;
  v13 = 4096 - (v12 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    v15 = 0LL;
    v16 = *(_QWORD *)(a6 + 16);
    if ( !v16 )
      v16 = *(_QWORD *)(a5 + 48);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v16 )
      goto LABEL_49;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 8088LL) & 1) == 0 )
      goto LABEL_49;
    v17 = *(_DWORD *)(v16 + 144);
    if ( (v17 & 5) == 0 )
      goto LABEL_49;
    if ( (v17 & 2) != 0 )
      goto LABEL_49;
    v18 = (unsigned int *)ExAllocateFromPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList);
    v15 = v18;
    if ( !v18 )
      goto LABEL_49;
    *((_QWORD *)v18 + 18) = 0LL;
    *((_QWORD *)v18 + 17) = v16;
    if ( *(_QWORD *)(v16 + 136) )
    {
      v30 = v18 + 18;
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
      v28 = (int *)(v18 + 2);
    }
    else
    {
      *((_OWORD *)v18 + 6) = 0LL;
      *((_OWORD *)v18 + 7) = 0LL;
      *((_QWORD *)v18 + 16) = 0LL;
      *((_QWORD *)v18 + 13) = 1LL;
      PoolWithTag = v18 + 4;
      v18[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v18 + 17), v18 + 4, 64LL);
      v28 = (int *)(v15 + 2);
      v20 = v15[2];
      if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741789 )
        goto LABEL_49;
      v21 = *v15;
      if ( !*v15 && !v20 )
        goto LABEL_49;
      v30 = v15 + 18;
      if ( v15[18] != 1 )
      {
        if ( v21 > 0x1000 )
          v21 = 4096;
        v15[1] = v21;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, v21, 0x5546744Eu);
        *((_QWORD *)v15 + 18) = PoolWithTag;
        v30 = v15 + 18;
        v28 = (int *)(v15 + 2);
        if ( !PoolWithTag )
          goto LABEL_49;
        goto LABEL_36;
      }
      v22 = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), v15 + 4, 80LL);
      v15[2] = v22;
      if ( v22 < 0 || !*((_QWORD *)v15 + 10) && *((_QWORD *)v15 + 11) == -1LL )
      {
LABEL_49:
        if ( v15 )
        {
          *(_QWORD *)(a6 + 16) = v16;
          v25 = *(_DWORD *)(v16 + 144) | 0x10;
          *(_DWORD *)(v16 + 144) = v25;
          *(_DWORD *)(v16 + 144) = v25 | 0x20;
          if ( v16 == *(_QWORD *)(a5 + 48) )
            *(_QWORD *)(a5 + 48) = 0LL;
        }
        v8 = a2;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        if ( v15 )
        {
          v26 = (unsigned int *)*((_QWORD *)v15 + 18);
          if ( v26 && v26 != v15 + 4 )
            ExFreePoolWithTag(v26, 0);
          ExFreeToPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, v15);
        }
        v11 = v27;
        LODWORD(v6) = v33;
        goto LABEL_6;
      }
      *((_QWORD *)v15 + 18) = PoolWithTag;
    }
LABEL_36:
    if ( v13 < 0x50 )
    {
      *(_DWORD *)(a1 + 16) |= 0x80000u;
      NtOfsPutData(a1, v33, -1, v13, 0LL);
      *(_DWORD *)(a1 + 16) &= ~0x80000u;
      v12 += v13;
      v29 = v12;
      v13 = 0;
      PoolWithTag = (PVOID)*((_QWORD *)v15 + 18);
    }
    if ( *v30 )
    {
      v23 = v15[1];
      if ( v13 && (unsigned int)v23 >= v13 )
        v23 = v13;
      v15[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), PoolWithTag, v23);
    }
    *(_WORD *)(*((_QWORD *)v15 + 18) + 4LL) = 4;
    *(_WORD *)(*((_QWORD *)v15 + 18) + 6LL) = 0;
    *(_DWORD *)(*((_QWORD *)v15 + 18) + 48LL) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(*((_QWORD *)v15 + 18) + 52LL) = *(_DWORD *)(a3 + 44);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 8LL) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 16LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 24LL) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*((_QWORD *)v15 + 18) + 32LL) = 0LL;
    while ( *v28 >= 0 )
    {
      **((_DWORD **)v15 + 18) = *v15;
      *(_QWORD *)(*((_QWORD *)v15 + 18) + 40LL) = v12;
      *(_WORD *)(*((_QWORD *)v15 + 18) + 62LL) = 16;
      *(_DWORD *)(a1 + 16) |= 0x80000u;
      NtOfsPutData(a1, v33, -1, *v15, *((_QWORD *)v15 + 18));
      v24 = *(_DWORD *)(a1 + 16) & 0xFFF7FFFF;
      *(_DWORD *)(a1 + 16) = v24;
      v12 += *v15;
      v29 = v12;
      v13 = 4096 - (v12 & 0xFFF);
      if ( !*v28 )
        break;
      if ( v13 < 0x50 )
      {
        *(_DWORD *)(a1 + 16) = v24 | 0x80000;
        NtOfsPutData(a1, v33, -1, v13, 0LL);
        *(_DWORD *)(a1 + 16) &= ~0x80000u;
        v12 += v13;
        v29 = v12;
      }
      *v28 = FsLibRangeTrackBufferExtents(*((_QWORD *)v15 + 17), *((_QWORD *)v15 + 18), v15[1]);
    }
    goto LABEL_49;
  }
LABEL_6:
  if ( v13 < *(_DWORD *)a3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x80000u;
    NtOfsPutData(a1, v6, -1, v13, 0LL);
    *(_DWORD *)(a1 + 16) &= ~0x80000u;
    v12 += v13;
    v29 = v12;
  }
  *(_QWORD *)(a3 + 24) = v12;
  *(_QWORD *)(a3 + 32) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 16) |= 0x80000u;
  result = NtOfsPutData(a1, v6, -1, *(_DWORD *)a3, a3);
  *(_DWORD *)(a1 + 16) &= ~0x80000u;
  if ( (*(_DWORD *)(a3 + 40) & 0x200) == 0 )
  {
    result = *(unsigned int *)(v8 + 4);
    if ( (result & 1) == 0 )
    {
      if ( (result & 0x800) == 0 )
        result = NtfsGrowStandardInformation(a1, v8);
      if ( *(int *)(a3 + 40) < 0 )
        result = NtfsUpdateFileRecordUsn(a1, v8, v29, v31);
    }
  }
  if ( v11 )
    return NtfsCleanupAttributeContext(v14, v31);
  return result;
}
