/*
 * XREFs of OpenAttributeForRestart @ 0x1C0183950
 * Callers:
 *     PinAttributeForRestart @ 0x1C0180244 (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C0183EEC (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0034E8C (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned int v8; // esi
  char v9; // r15
  struct _ERESOURCE *v10; // r9
  _LIST_ENTRY *Flink; // r10
  __int16 v12; // r11
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned int v16; // ecx
  char *Pointer; // r12
  __int64 v18; // r15
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 RestartTableIndex; // r15
  unsigned __int16 *v23; // rax
  _DWORD *RestartTableFromIndex; // rsi
  int v25; // ecx
  _DWORD *v26; // r13
  _QWORD *v27; // rdx
  __int64 PrerestartScb; // rax
  unsigned __int16 *v29; // rdx
  __int64 v30; // r8
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // rax
  unsigned __int16 *v33; // rdx
  char v34; // r8
  char v35; // r15
  unsigned int v36; // edx
  int v37; // ecx
  LONGLONG v38; // rsi
  __int64 v39; // rcx
  int v40; // r8d
  __int64 v41; // rdx
  int v42; // r8d
  signed __int64 v43; // r10
  bool v44; // zf
  signed __int64 v45; // r9
  __int64 v46; // rcx
  int v47; // edx
  signed __int64 v48; // r9
  bool v49; // zf
  signed __int64 v50; // r8
  _FILE_OBJECT *v51; // rcx
  _OWORD *PoolWithTag; // [rsp+60h] [rbp-78h]
  int v53[2]; // [rsp+68h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-68h] BYREF
  LONGLONG v55; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v56; // [rsp+88h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-48h] BYREF
  _DWORD *v61; // [rsp+F8h] [rbp+20h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( !*a4 )
  {
    v9 = 0;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4904), 1u);
    v10 = *(struct _ERESOURCE **)(v6 + 4904);
    Flink = v10[2].SystemResourcesList.Flink;
    v12 = HIWORD(Flink->Flink) & 1;
    v13 = *(unsigned __int16 *)(v5 + 12);
    if ( v12 )
    {
      if ( !(_WORD)v13 || (unsigned __int16)v13 > WORD1(Flink->Flink) )
        goto LABEL_29;
    }
    else if ( (unsigned __int16)v13 < 0x18u
           || (unsigned int)v13 >= LOWORD(Flink->Flink) * (unsigned int)WORD1(Flink->Flink) + 24
           || ((unsigned __int64)*(unsigned __int16 *)(v5 + 12) - 24) % LOWORD(Flink->Flink) )
    {
      goto LABEL_29;
    }
    if ( v12 )
      v14 = (__int64)&Flink[1].Blink + (int)((v13 - 1) * LOWORD(Flink->Flink));
    else
      v14 = (__int64)Flink + v13;
    if ( *(_DWORD *)v14 == -1 )
    {
      if ( *(_DWORD *)(v6 + 4876) )
      {
        *a4 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 24LL);
        v10 = *(struct _ERESOURCE **)(v6 + 4904);
      }
      else
      {
        v8 = *(_DWORD *)(v14 + 4);
      }
LABEL_11:
      ExReleaseResourceLite(v10);
      if ( v9 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(v5 + 12);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 832), 1u);
        v21 = v6 + 832;
        if ( *(_DWORD *)(v6 + 4876) )
        {
          LODWORD(RestartTableIndex) = *(unsigned __int16 *)(v5 + 12);
          RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a1, v21, RestartTableIndex);
        }
        else
        {
          RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a1, v21);
          v23 = *(unsigned __int16 **)(v6 + 1040);
          if ( (v23[3] & 1) != 0 )
            RestartTableFromIndex = (_DWORD *)((char *)v23 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v23 + 24);
          else
            RestartTableFromIndex = (_DWORD *)((char *)v23 + RestartTableIndex);
        }
        v25 = 128;
        if ( *(_WORD *)(v5 + 22) )
          v25 = 160;
        RestartTableFromIndex[2] = v25;
        RestartTableFromIndex[1] = *(unsigned __int16 *)(v5 + 22) << 9;
        *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 176LL) + 8LL);
        if ( !*(_DWORD *)(v6 + 4876) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4904), 1u);
          v26 = NtfsAllocateRestartTableFromIndex(a1, *(_QWORD *)(v6 + 4904), *(unsigned __int16 *)(v5 + 12));
          v61 = v26;
          ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4904));
          v26[10] = RestartTableFromIndex[1];
          v26[7] = RestartTableFromIndex[2];
          *((_QWORD *)v26 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
          *((_QWORD *)v26 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
          v26[1] = RestartTableIndex;
          v5 = a3;
        }
        *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
        v27 = *(_QWORD **)(v6 + 4920);
        if ( *v27 != v6 + 4912 )
          __fastfail(3u);
        *(_QWORD *)PoolWithTag = v6 + 4912;
        *((_QWORD *)PoolWithTag + 1) = v27;
        *v27 = PoolWithTag;
        *(_QWORD *)(v6 + 4920) = PoolWithTag;
        *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
        *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
        *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
        *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
        ExReleaseResourceLite((PERESOURCE)(v6 + 832));
        PrerestartScb = NtfsCreatePrerestartScb(
                          a1,
                          v6,
                          (int)RestartTableFromIndex + 16,
                          RestartTableFromIndex[2],
                          0LL,
                          RestartTableFromIndex[1],
                          1);
        *a4 = PrerestartScb;
        SetFlagInterlocked((unsigned int *)(PrerestartScb + 192), 0x20u);
        ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
        v29 = *(unsigned __int16 **)(v6 + 1040);
        if ( (v29[3] & 1) != 0 )
          v30 = (__int64)v29 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v29 + 24;
        else
          v30 = (__int64)v29 + (unsigned int)RestartTableIndex;
        *(_QWORD *)(*(_QWORD *)(v30 + 32) + 24LL) = *a4;
        *(_DWORD *)(*(_QWORD *)(*a4 + 280) + 8LL) = *(_DWORD *)(*(_QWORD *)(v30 + 32) + 16LL);
        *(_DWORD *)(*(_QWORD *)(*a4 + 280) + 4LL) = RestartTableIndex;
        v31 = (struct _ERESOURCE *)(v6 + 832);
      }
      else
      {
        if ( *(_DWORD *)(v6 + 4876) )
        {
LABEL_13:
          v7 = a1;
          goto LABEL_14;
        }
        ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
        v33 = *(unsigned __int16 **)(v6 + 1040);
        if ( (v33[3] & 1) != 0 )
          v32 = (v8 - 1) * *v33 + 24LL;
        else
          v32 = v8;
        *a4 = *(_QWORD *)(*(_QWORD *)((char *)v33 + v32 + 32) + 24LL);
        v31 = (struct _ERESOURCE *)(v6 + 832);
      }
      ExReleaseResourceLite(v31);
      goto LABEL_13;
    }
LABEL_29:
    v9 = 1;
    goto LABEL_11;
  }
LABEL_14:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v61 = 0LL;
      *(_QWORD *)v53 = 0LL;
      v56 = 0LL;
      v34 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)&v61,
              (LONGLONG *)v53,
              0LL,
              &v56,
              0LL,
              0LL);
      if ( !v34 || v61 == (_DWORD *)-1LL || v53[0] < (unsigned int)*(unsigned __int16 *)(v5 + 14) )
      {
        v35 = 0;
        v36 = *(_DWORD *)(v6 + 404);
        v37 = *(_DWORD *)(v5 + 24) & (v36 - 1);
        v38 = *(_QWORD *)(v5 + 24) & -v36;
        if ( v34 )
        {
          if ( v61 == (_DWORD *)-1LL && v37 + v53[0] >= v36 && v37 + v53[0] <= (unsigned int)v56 )
          {
LABEL_65:
            FileOffset.QuadPart = v38 << *(_BYTE *)(v6 + 488);
            if ( v35 )
            {
              IoStatus = 0LL;
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 280) + 16LL), &FileOffset, 0x1000u, &IoStatus);
              NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
              if ( !NtfsPurgeCacheSection(v7, (_QWORD *)*a4, &FileOffset, 0x1000u, 0) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v7, 0xC00000E5, 0x1E14E1u);
                NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971425LL);
              }
            }
            goto LABEL_15;
          }
        }
        else
        {
          IoStatus.Pointer = 0LL;
          v55 = 0LL;
          if ( !v37 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v55, (LONGLONG *)&IoStatus.Pointer) || v55 < v38 )
            goto LABEL_65;
        }
        v35 = 1;
        goto LABEL_65;
      }
    }
  }
LABEL_15:
  IoStatus.Pointer = *(PVOID *)(v5 + 24);
  v15 = ((__int64)IoStatus.Pointer + 1) << *(_BYTE *)(v6 + 488);
  v16 = 0;
  LODWORD(v61) = 0;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_24;
  Pointer = (char *)IoStatus.Pointer;
  do
  {
    v18 = v16;
    v19 = *(_QWORD *)(v5 + 8LL * v16 + 32);
    if ( v19 )
    {
      v20 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 176) + 8LL) > 1u
         || v15 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
         || *(_DWORD *)(v20 + 248) != 128)
        && !NtfsAddNtfsMcbEntry((_QWORD *)(v20 + 384), (__int64)Pointer, v19, 1uLL, 0, 1u) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), (__int64)Pointer, 1uLL);
        while ( !NtfsAddNtfsMcbEntry(
                   (_QWORD *)(*a4 + 384),
                   (__int64)Pointer,
                   *(_QWORD *)(v5 + 8 * v18 + 32),
                   1uLL,
                   0,
                   1u) );
        v6 = a2;
      }
    }
    if ( v15 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v15;
      v39 = *a4;
      v40 = *(_DWORD *)(*a4 + 192);
      if ( (v40 & 0x20000) == 0 || *(_QWORD *)(v39 + 32) >= v15 )
        goto LABEL_97;
      v41 = v15;
      if ( v15 >= *(_QWORD *)(v39 + 448) )
        v41 = *(_QWORD *)(v39 + 448);
      if ( v41 <= *(_QWORD *)(v39 + 40) )
      {
LABEL_97:
        *(_QWORD *)(*a4 + 32) = v15;
        v46 = *a4;
        if ( (*(_DWORD *)(*a4 + 192) & 0x200) != 0 )
          v46 = *a4;
        v47 = *(_DWORD *)(v46 + 192);
        if ( (v47 & 0x20000) == 0 )
          goto LABEL_114;
        v48 = *(_QWORD *)(v46 + 448);
        if ( v48 >= v15 )
        {
          if ( *(_QWORD *)(v46 + 40) <= v15 )
            goto LABEL_114;
          if ( *(_QWORD *)(*(_QWORD *)(v46 + 280) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v50 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v50 < v48 )
            {
              if ( (v47 & 0x200) != 0 )
                v46 = *a4;
              *(_QWORD *)(v46 + 448) = v50;
            }
            goto LABEL_114;
          }
          if ( (v47 & 0x200) == 0 )
          {
LABEL_113:
            *(_QWORD *)(v46 + 448) = v15;
LABEL_114:
            *(_QWORD *)(*a4 + 40) = v15;
            v51 = *(_FILE_OBJECT **)(*a4 + 272);
            if ( v51 )
              NtfsSetCcFileSizes(v51, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
            goto LABEL_22;
          }
          v49 = v48 == v15;
        }
        else
        {
          v49 = (*(_DWORD *)(v46 + 192) & 0x200) == 0;
        }
        if ( !v49 )
          v46 = *a4;
        goto LABEL_113;
      }
      if ( (v40 & 0x200) != 0 )
        v39 = *a4;
      v42 = *(_DWORD *)(v39 + 192);
      if ( (v42 & 0x20000) != 0 )
      {
        v43 = *(_QWORD *)(v39 + 448);
        if ( v43 < v41 )
        {
          v44 = (*(_DWORD *)(v39 + 192) & 0x200) == 0;
          goto LABEL_93;
        }
        if ( *(_QWORD *)(v39 + 40) > v41 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v39 + 280) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v45 < v43 )
            {
              if ( (v42 & 0x200) != 0 )
                v39 = *a4;
              *(_QWORD *)(v39 + 448) = v45;
            }
            goto LABEL_96;
          }
          if ( (v42 & 0x200) == 0 )
            goto LABEL_95;
          v44 = v43 == v41;
LABEL_93:
          if ( !v44 )
            v39 = *a4;
LABEL_95:
          *(_QWORD *)(v39 + 448) = v41;
        }
      }
LABEL_96:
      *(_QWORD *)(*a4 + 40) = v41;
      goto LABEL_97;
    }
LABEL_22:
    v16 = (_DWORD)v61 + 1;
    LODWORD(v61) = v16;
    ++Pointer;
    v15 += *(unsigned int *)(v6 + 356);
  }
  while ( v16 < *(unsigned __int16 *)(v5 + 14) );
  v7 = a1;
LABEL_24:
  if ( !*(_QWORD *)(*a4 + 272) )
  {
    NtfsCreateInternalAttributeStream(v7, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 272), 1u, 1u);
  }
}
