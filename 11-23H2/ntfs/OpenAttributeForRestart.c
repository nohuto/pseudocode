/*
 * XREFs of OpenAttributeForRestart @ 0x1C01565D4
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C0159440 (PinMftRecordForRestart.c)
 *     PinAttributeForRestart @ 0x1C0159958 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001DE00 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C003471C (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FCC (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  char v8; // r15
  unsigned int v9; // esi
  struct _ERESOURCE *v10; // r10
  _LIST_ENTRY *Flink; // r9
  __int16 v12; // r11
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  _DWORD *v16; // r15
  __int64 v17; // rsi
  unsigned int v18; // ecx
  char *Pointer; // r12
  __int64 v20; // r15
  LONGLONG v21; // r8
  __int64 v22; // rcx
  _OWORD *PoolWithTag; // r13
  __int64 RestartTableIndex; // r15
  unsigned __int16 *v25; // rax
  _DWORD *RestartTableFromIndex; // rsi
  int v27; // ecx
  _DWORD *v28; // r13
  _QWORD *v29; // rcx
  __int64 PrerestartScb; // rax
  unsigned __int16 *v31; // rdx
  __int64 v32; // r8
  unsigned __int16 *v33; // rdx
  __int64 v34; // rax
  char v35; // r8
  unsigned int v36; // edx
  int v37; // ecx
  LONGLONG v38; // rsi
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  _QWORD *v41; // rax
  int v42; // edx
  signed __int64 v43; // r9
  signed __int64 v44; // r8
  _QWORD *v45; // rax
  int v46; // ecx
  signed __int64 v47; // r8
  signed __int64 v48; // rdx
  _FILE_OBJECT *v49; // rcx
  _OWORD *v50; // [rsp+60h] [rbp-78h]
  int v51[2]; // [rsp+68h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-68h] BYREF
  LONGLONG v53; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v54; // [rsp+88h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-48h] BYREF
  _DWORD *v59; // [rsp+F8h] [rbp+20h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  if ( *a4 )
    goto LABEL_16;
  LOBYTE(v59) = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
  v10 = *(struct _ERESOURCE **)(v6 + 4920);
  Flink = v10[2].SystemResourcesList.Flink;
  v12 = HIWORD(Flink->Flink) & 1;
  v13 = *(unsigned __int16 *)(v5 + 12);
  if ( !v12 )
  {
    if ( (unsigned __int16)v13 >= 0x18u
      && (unsigned int)v13 < LOWORD(Flink->Flink) * (unsigned int)WORD1(Flink->Flink) + 24 )
    {
      v14 = 1;
      if ( !(((unsigned __int64)*(unsigned __int16 *)(v5 + 12) - 24) % LOWORD(Flink->Flink)) )
        goto LABEL_6;
    }
    goto LABEL_33;
  }
  if ( !(_WORD)v13 || (unsigned __int16)v13 > WORD1(Flink->Flink) )
  {
LABEL_33:
    v14 = 0;
    goto LABEL_6;
  }
  v14 = 1;
LABEL_6:
  if ( v14 )
  {
    if ( v12 )
      v15 = (__int64)&Flink[1].Blink + (int)((v13 - 1) * LOWORD(Flink->Flink));
    else
      v15 = (__int64)Flink + v13;
    if ( *(_DWORD *)v15 == -1 )
    {
      if ( *(_DWORD *)(v6 + 4892) )
      {
        *a4 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 24LL);
        v10 = *(struct _ERESOURCE **)(v6 + 4920);
      }
      else
      {
        v9 = *(_DWORD *)(v15 + 4);
      }
    }
    else
    {
      LOBYTE(v59) = 1;
    }
    v16 = (_DWORD *)(v6 + 4892);
  }
  else
  {
    LOBYTE(v59) = 1;
    v16 = (_DWORD *)(v6 + 4892);
  }
  ExReleaseResourceLite(v10);
  if ( (_BYTE)v59 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
    v50 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 832), 1u);
    if ( *(_DWORD *)(v6 + 4892) )
    {
      LODWORD(RestartTableIndex) = *(unsigned __int16 *)(a3 + 12);
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a1, v6 + 832, RestartTableIndex);
    }
    else
    {
      RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a1, v6 + 832);
      v25 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v25[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v25 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v25 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v25 + RestartTableIndex);
    }
    v27 = 128;
    if ( *(_WORD *)(a3 + 22) )
      v27 = 160;
    RestartTableFromIndex[2] = v27;
    RestartTableFromIndex[1] = *(unsigned __int16 *)(a3 + 22) << 9;
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 176LL) + 8LL);
    if ( !*(_DWORD *)(v6 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4920), 1u);
      v28 = NtfsAllocateRestartTableFromIndex(a1, *(_QWORD *)(v6 + 4920), *(unsigned __int16 *)(a3 + 12));
      v59 = v28;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
      v28[10] = RestartTableFromIndex[1];
      v28[7] = RestartTableFromIndex[2];
      *((_QWORD *)v28 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v28 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v28[1] = RestartTableIndex;
      PoolWithTag = v50;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v29 = *(_QWORD **)(v6 + 4936);
    if ( *v29 != v6 + 4928 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v6 + 4928;
    *((_QWORD *)PoolWithTag + 1) = v29;
    *v29 = PoolWithTag;
    *(_QWORD *)(v6 + 4936) = PoolWithTag;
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
    v31 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v31[3] & 1) != 0 )
      v32 = (__int64)v31 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v31 + 24;
    else
      v32 = (__int64)v31 + (unsigned int)RestartTableIndex;
    *(_QWORD *)(*(_QWORD *)(v32 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 280) + 8LL) = *(_DWORD *)(*(_QWORD *)(v32 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 280) + 4LL) = RestartTableIndex;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v5 = a3;
  }
  else if ( !*v16 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v33 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v33[3] & 1) != 0 )
      v34 = (v9 - 1) * *v33 + 24LL;
    else
      v34 = v9;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v33 + v34 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
  }
  v8 = 0;
  v7 = a1;
LABEL_16:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v59 = 0LL;
      *(_QWORD *)v51 = 0LL;
      v54 = 0LL;
      v35 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)&v59,
              (LONGLONG *)v51,
              0LL,
              &v54,
              0LL,
              0LL);
      if ( !v35 || v59 == (_DWORD *)-1LL || v51[0] < (unsigned int)*(unsigned __int16 *)(v5 + 14) )
      {
        v36 = *(_DWORD *)(v6 + 404);
        v37 = *(_DWORD *)(v5 + 24) & (v36 - 1);
        v38 = *(_QWORD *)(v5 + 24) & -v36;
        if ( v35 )
        {
          if ( v59 == (_DWORD *)-1LL && v37 + v51[0] >= v36 && v37 + v51[0] <= (unsigned int)v54 )
          {
LABEL_70:
            FileOffset.QuadPart = v38 << *(_BYTE *)(v6 + 488);
            if ( v8 )
            {
              IoStatus = 0LL;
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 280) + 16LL), &FileOffset, 0x1000u, &IoStatus);
              NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
              if ( !NtfsPurgeCacheSection(v7, (_QWORD *)*a4, &FileOffset, 0x1000u, 0) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v7, 0xC00000E5, 0x1E150Eu);
                NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971470LL);
              }
            }
            goto LABEL_17;
          }
        }
        else
        {
          IoStatus.Pointer = 0LL;
          v53 = 0LL;
          if ( !v37 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v53, (LONGLONG *)&IoStatus.Pointer) || v53 < v38 )
            goto LABEL_70;
        }
        v8 = 1;
        goto LABEL_70;
      }
    }
  }
LABEL_17:
  IoStatus.Pointer = *(PVOID *)(v5 + 24);
  v17 = ((__int64)IoStatus.Pointer + 1) << *(_BYTE *)(v6 + 488);
  v18 = 0;
  LODWORD(v59) = 0;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_27;
  Pointer = (char *)IoStatus.Pointer;
  do
  {
    v20 = v18;
    v21 = *(_QWORD *)(v5 + 8LL * v18 + 32);
    if ( v21 )
    {
      v22 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 176) + 8LL) > 1u
         || v17 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
         || *(_DWORD *)(v22 + 248) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry(v22 + 384, (__int64)Pointer, v21, 1uLL, 0, 1u) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), (__int64)Pointer, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    *a4 + 384,
                                    (__int64)Pointer,
                                    *(_QWORD *)(v5 + 8 * v20 + 32),
                                    1uLL,
                                    0,
                                    1u) );
        v6 = a2;
      }
      v18 = (unsigned int)v59;
    }
    if ( v17 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v17;
      v39 = (_QWORD *)*a4;
      if ( (*(_DWORD *)(*a4 + 192) & 0x20000) == 0 || v39[4] >= v17 )
        goto LABEL_93;
      v40 = v17;
      if ( v17 >= v39[56] )
        v40 = v39[56];
      if ( v40 <= v39[5] )
      {
LABEL_93:
        *(_QWORD *)(*a4 + 32) = v17;
        v45 = (_QWORD *)*a4;
        v46 = *(_DWORD *)(*a4 + 192);
        if ( (v46 & 0x20000) != 0 )
        {
          v47 = v45[56];
          if ( v47 < v17 )
          {
LABEL_100:
            *(_QWORD *)(*a4 + 448) = v17;
            goto LABEL_101;
          }
          if ( v45[5] > v17 )
          {
            if ( *(_QWORD *)(v45[35] + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v48 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v48 < v47 )
                *(_QWORD *)(*a4 + 448) = v48;
              goto LABEL_101;
            }
            goto LABEL_100;
          }
        }
LABEL_101:
        *(_QWORD *)(*a4 + 40) = v17;
        v49 = *(_FILE_OBJECT **)(*a4 + 272);
        if ( v49 )
          NtfsSetCcFileSizes(v49, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
        v18 = (unsigned int)v59;
        goto LABEL_25;
      }
      v41 = (_QWORD *)*a4;
      v42 = *(_DWORD *)(*a4 + 192);
      if ( (v42 & 0x20000) != 0 )
      {
        v43 = v41[56];
        if ( v43 < v40 )
        {
LABEL_91:
          *(_QWORD *)(*a4 + 448) = v40;
          goto LABEL_92;
        }
        if ( v41[5] > v40 )
        {
          if ( *(_QWORD *)(v41[35] + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v44 < v43 )
              *(_QWORD *)(*a4 + 448) = v44;
            goto LABEL_92;
          }
          goto LABEL_91;
        }
      }
LABEL_92:
      *(_QWORD *)(*a4 + 40) = v40;
      goto LABEL_93;
    }
LABEL_25:
    LODWORD(v59) = ++v18;
    ++Pointer;
    v17 += *(unsigned int *)(v6 + 356);
  }
  while ( v18 < *(unsigned __int16 *)(v5 + 14) );
  v7 = a1;
LABEL_27:
  if ( !*(_QWORD *)(*a4 + 272) )
  {
    NtfsCreateInternalAttributeStream(v7, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 272), 1u, 1u);
  }
}
