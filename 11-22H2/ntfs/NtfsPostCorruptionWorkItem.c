/*
 * XREFs of NtfsPostCorruptionWorkItem @ 0x1C0215E78
 * Callers:
 *     NtfsDecideCorruption @ 0x1C0213C84 (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0215038 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0217A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsPostCorruptionWorkItem(__int64 a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  int v9; // r14d
  __int64 v10; // rbx
  _OWORD *PoolWithTag; // rax
  _OWORD *v12; // rdi

  v9 = 0;
  v10 = MEMORY[0xFFFFF78000000014];
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x30uLL, 0x6346744Eu);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    if ( a3
      && (v9 = NtfsInitializeCorruptionReference(
                 (__int64)PoolWithTag,
                 *(_DWORD **)a3,
                 *(_DWORD *)(a3 + 8),
                 *(_DWORD *)(a3 + 12),
                 (*(_DWORD *)(a3 + 8) & 2) == 0),
          v9 < 0) )
    {
      ExFreePoolWithTag(v12, 0);
    }
    else
    {
      *((_DWORD *)v12 + 4) = a2;
      *((_DWORD *)v12 + 5) = a4;
      *((_DWORD *)v12 + 6) = a5;
      *((_QWORD *)v12 + 4) = v10;
      *((_DWORD *)v12 + 10) = a6;
      NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (__int64 (__fastcall *)(int))NtfsCorruptionWorker, v12, 18);
      if ( a3 )
        *(_OWORD *)a3 = 0LL;
    }
    return (unsigned int)v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x422B96u);
    return 3221225626LL;
  }
}
