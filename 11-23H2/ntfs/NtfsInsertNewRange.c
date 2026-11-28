/*
 * XREFs of NtfsInsertNewRange @ 0x1C0027DF0
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1C0016530 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsPartitionNtfsMcb @ 0x1C0057920 (NtfsPartitionNtfsMcb.c)
 * Callees:
 *     NtfsGrowMcbArray @ 0x1C002817C (NtfsGrowMcbArray.c)
 *     NtfsEnchainNewMcbs @ 0x1C00283E8 (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rsi
  BOOLEAN v7; // r14
  unsigned int v8; // edi
  unsigned int v9; // ecx
  unsigned int v10; // r15d
  BASE_MCB *v11; // rdx
  __int64 v12; // r12
  char v14; // r15
  char *v15; // rax
  _QWORD *v16; // rdi
  PBASE_MCB v17; // rsi
  _QWORD *v18; // rax
  ULONG v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp-70h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-68h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-60h]
  PBASE_MCB v26; // [rsp+60h] [rbp-58h]
  ULONG v27; // [rsp+68h] [rbp-50h]
  LONGLONG Vbn; // [rsp+70h] [rbp-48h] BYREF
  PBASE_MCB Mcb; // [rsp+78h] [rbp-40h]
  __int64 v30; // [rsp+80h] [rbp-38h]

  v4 = a3;
  v25 = 0LL;
  v7 = 1;
  if ( *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a1 + 16) && !(unsigned __int8)NtfsGrowMcbArray() )
    return 0;
  v8 = v4 + 2;
  v9 = *(_DWORD *)(a1 + 12);
  v10 = v4 + 1;
  if ( (int)v4 + 2 <= v9 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + 32LL * v8),
      (const void *)(*(_QWORD *)(a1 + 24) + 32LL * v10),
      32LL * (v9 - (unsigned int)v4 - 1));
    while ( 1 )
    {
      v9 = *(_DWORD *)(a1 + 12);
      if ( v8 >= v9 + 1 )
        break;
      v20 = *(_QWORD *)(a1 + 24) + 32LL * v8;
      v21 = *(_QWORD *)(v20 + 16);
      if ( v21 )
        *(_QWORD *)(v21 + 32) = v20;
      ++v8;
    }
  }
  *(_DWORD *)(a1 + 12) = v9 + 1;
  v11 = (BASE_MCB *)(32LL * v10);
  v26 = v11;
  *(_QWORD *)((char *)&v11->MaximumPairCount + *(_QWORD *)(a1 + 24)) = a2;
  v12 = 32 * v4;
  *(_QWORD *)((char *)&v11->PoolType + *(_QWORD *)(a1 + 24)) = *(_QWORD *)(32 * v4 + *(_QWORD *)(a1 + 24) + 8);
  *(PVOID *)((char *)&v11->Mapping + *(_QWORD *)(a1 + 24)) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v4 + 8) = a2 - 1;
  if ( !a4 )
  {
    v30 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v12 + 16);
    if ( v30 )
    {
      Vbn = 0LL;
      Lbn = 0LL;
      SectorCountFromLbn = 0LL;
      Index = 0;
      v14 = 0;
      if ( *(_WORD *)(a1 + 10) == 1 )
        v15 = (char *)ExAllocateFromPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
      else
        v15 = (char *)ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
      v16 = v15;
      v25 = v15;
      if ( v15 )
      {
        v14 = 1;
        *((_QWORD *)v15 + 3) = a1;
        v17 = v26;
        *((_QWORD *)v15 + 4) = (char *)v26 + *(_QWORD *)(a1 + 24);
        Mcb = (PBASE_MCB)(v15 + 40);
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v15 + 40), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
        if ( v7 )
        {
          if ( PoolType == PagedPool )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
            {
              v16[1] = 0LL;
            }
            else
            {
              v16 = v25;
              v25[2] = MEMORY[0xFFFFF78000000320];
              v18 = (_QWORD *)qword_1C00A7A28;
              if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
                __fastfail(3u);
              *v16 = &NtfsMcbLruQueue;
              v16[1] = v18;
              *v18 = v16;
              qword_1C00A7A28 = (__int64)v16;
              ++NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
          }
          *(PVOID *)((char *)&v17->Mapping + *(_QWORD *)(a1 + 24)) = v16;
          v14 = 0;
          v26 = (PBASE_MCB)(v30 + 40);
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v30 + 40),
                 a2 - *(_QWORD *)(*(_QWORD *)(a1 + 24) + v12),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry(Mcb, 0LL, Lbn, SectorCountFromLbn) )
            {
              v19 = Index;
              while ( 1 )
              {
                v27 = ++v19;
                if ( !FsRtlGetNextBaseMcbEntry(v26, v19, &Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1
                  && !FsRtlAddBaseMcbEntry(
                        Mcb,
                        Vbn + *(_QWORD *)(*(_QWORD *)(a1 + 24) + v12) - a2,
                        Lbn,
                        SectorCountFromLbn) )
                {
                  goto LABEL_31;
                }
              }
              FsRtlTruncateBaseMcb(v26, a2 - *(_QWORD *)(*(_QWORD *)(a1 + 24) + v12));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_31:
      if ( v14 )
      {
        if ( *(_WORD *)(a1 + 10) == 1 )
          ExFreeToPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v16);
        else
          ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v16);
      }
    }
  }
  return v7;
}
