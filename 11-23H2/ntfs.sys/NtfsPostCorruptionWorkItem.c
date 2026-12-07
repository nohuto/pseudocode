/*
 * XREFs of NtfsPostCorruptionWorkItem
 * Callers:
 *     NtfsDecideCorruption
 * Callees:
 *     NtfsInitializeCorruptionReference
 *     NtfsPostSpecial
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsPostCorruptionWorkItem(__int64 a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  int v9; // r14d
  _OWORD *PoolWithTag; // rax
  _OWORD *v11; // rdi

  v9 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x30uLL, 'cFtN');
  v11 = PoolWithTag;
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
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      *((_DWORD *)v11 + 4) = a2;
      *((_DWORD *)v11 + 5) = a4;
      *((_DWORD *)v11 + 6) = a5;
      *((_QWORD *)v11 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *((_DWORD *)v11 + 10) = a6;
      NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (__int64 (__fastcall *)(int))&NtfsCorruptionWorker, v11, 18);
      if ( a3 )
      {
        *(_OWORD *)a3 = 0LL;
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x422B96u);
    }
    return 3221225626LL;
  }
}
