/*
 * XREFs of NtfsLookupModuleForAddress @ 0x1C020C440
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0207E48 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

__int64 __fastcall NtfsLookupModuleForAddress(unsigned __int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int v7; // r14d
  unsigned int v8; // edx
  unsigned int v9; // r8d
  unsigned __int16 v11; // bx
  __int64 v12; // rbp
  void *v13; // rcx
  size_t v14; // r15
  PVOID PoolWithTag; // rax

  *(_WORD *)a4 = 0;
  v7 = a1;
  v8 = 0;
  if ( a3 )
  {
    while ( a1 < *(_QWORD *)a2 || a1 >= *(_QWORD *)a2 + (unsigned __int64)*(unsigned int *)(a2 + 8) )
    {
      ++v8;
      a2 += 272LL;
      if ( v8 >= a3 )
        goto LABEL_5;
    }
    v11 = 0;
    v12 = a2 + *(unsigned __int16 *)(a2 + 12);
    if ( *(_BYTE *)(v12 + 14) )
    {
      while ( *(_BYTE *)(v11 + v12 + 14) != 46 )
      {
        if ( !++v11 )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225473LL;
          v9 = 4330601;
          goto LABEL_7;
        }
        if ( !*(_BYTE *)(v11 + v12 + 14) )
          break;
      }
    }
    if ( *(_WORD *)(a4 + 2) >= v11 )
    {
      v14 = v11;
    }
    else
    {
      v13 = *(void **)(a4 + 8);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
        *(_OWORD *)a4 = 0LL;
      }
      v14 = v11;
      PoolWithTag = ExAllocatePoolWithTag(PoolType, v11, 0x6346744Eu);
      *(_QWORD *)(a4 + 8) = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x421481u);
        return 3221225626LL;
      }
      *(_WORD *)(a4 + 2) = v11;
    }
    memmove(*(void **)(a4 + 8), (const void *)(v12 + 14), v14);
    *(_WORD *)a4 = v11;
    *a5 = v7 - *(_DWORD *)a2;
    return 0LL;
  }
LABEL_5:
  if ( NtfsStatusDebugFlags )
  {
    v9 = 4330655;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v9);
  }
  return 3221225473LL;
}
