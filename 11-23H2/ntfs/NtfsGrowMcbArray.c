/*
 * XREFs of NtfsGrowMcbArray @ 0x1C002817C
 * Callers:
 *     NtfsInsertNewRange @ 0x1C0027DF0 (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x1C0057A7C (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEnchainNewMcbs @ 0x1C00283E8 (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  _OWORD *v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  char *PoolWithTag; // rax
  char *v15; // rbp
  const void *v16; // rdx
  unsigned int i; // ecx
  char *v18; // rdx
  __int64 v19; // rax
  _OWORD *v20; // rcx
  unsigned int v21; // r8d

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 != 1 )
  {
    v12 = (unsigned int)(v1 + 8);
    if ( (unsigned int)v12 < (unsigned int)v1 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v21 = 3935655;
    }
    else
    {
      v13 = 32 * v12;
      if ( v13 <= 0xFFFFFFFF )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)*(unsigned __int16 *)(a1 + 10),
                                (unsigned int)v13,
                                0x6D66744Eu);
        v15 = PoolWithTag;
        if ( PoolWithTag )
        {
          v16 = *(const void **)(a1 + 24);
          *(_DWORD *)(a1 + 16) += 8;
          v10 = v1;
          memmove(PoolWithTag, v16, 32 * v1);
          for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
          {
            v18 = &v15[32 * i];
            v19 = *((_QWORD *)v18 + 2);
            if ( v19 )
              *(_QWORD *)(v19 + 32) = v18;
          }
          if ( (unsigned int)v1 > 3 )
            ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
          *(_QWORD *)(a1 + 24) = v15;
          goto LABEL_18;
        }
        return 0;
      }
      if ( !NtfsStatusDebugFlags )
LABEL_39:
        ExRaiseStatus(-1073741437);
      v21 = 3935659;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v21);
    goto LABEL_39;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
  {
LABEL_17:
    *(_DWORD *)(a1 + 16) = 3;
    v10 = v1;
LABEL_18:
    memset((void *)(*(_QWORD *)(a1 + 24) + 32 * v10), 0, 32LL * (unsigned int)(*(_DWORD *)(a1 + 16) - v1));
    return 1;
  }
  if ( *(_WORD *)(a1 + 10) == 1 )
    v3 = ExAllocateFromPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
  else
    v3 = ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
  v4 = (__int64)v3;
  if ( v3 )
  {
    if ( PoolType != PagedPool )
    {
      v20 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      *v3 = *v20;
      v3[1] = v20[1];
      v3[2] = v20[2];
      v3[3] = v20[3];
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v3;
      goto LABEL_17;
    }
    KeAcquireGuardedMutex(&NtfsMcbMutex);
    NtfsEnchainNewMcbs();
    if ( *(_WORD *)(a1 + 10) == 1 )
    {
      v5 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      v6 = (_QWORD *)v5[1];
      if ( v6 )
      {
        v7 = *v5;
        if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v6 != v5 )
          goto LABEL_31;
        *v6 = v7;
        *(_QWORD *)(v7 + 8) = v6;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
        --NtfsMcbCurrentLevel;
      }
    }
    v8 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
    *(_OWORD *)v4 = *v8;
    *(_OWORD *)(v4 + 16) = v8[1];
    *(_OWORD *)(v4 + 32) = v8[2];
    *(_OWORD *)(v4 + 48) = v8[3];
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v4;
    if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
    {
      *(_QWORD *)(v4 + 8) = 0LL;
      goto LABEL_16;
    }
    *(_QWORD *)(v4 + 16) = MEMORY[0xFFFFF78000000320];
    v9 = (__int64 *)qword_1C00A7A28;
    if ( *(PVOID **)qword_1C00A7A28 == &NtfsMcbLruQueue )
    {
      ++NtfsMcbCurrentLevel;
      *(_QWORD *)v4 = &NtfsMcbLruQueue;
      *(_QWORD *)(v4 + 8) = v9;
      *v9 = v4;
      qword_1C00A7A28 = v4;
LABEL_16:
      KeReleaseGuardedMutex(&NtfsMcbMutex);
      goto LABEL_17;
    }
LABEL_31:
    __fastfail(3u);
  }
  return 0;
}
