/*
 * XREFs of NtfsPrepareBuffers @ 0x1C0017E40
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsPlanComplexIoRuns @ 0x1C0004014 (NtfsPlanComplexIoRuns.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  unsigned int v9; // r15d
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v18; // rdx
  char v19; // al
  bool v20; // zf
  __int64 v21; // r15
  char v22; // al
  __int64 v23; // r9
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v25; // rbx
  int v26; // r10d
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-48h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-48h]

  v9 = 0;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 28);
  v14 = *((_QWORD *)Irp + 23);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 29) && *(_DWORD *)(v14 + 24) == 606494 )
    v9 = 1;
  NtfsLockUserBuffer(a1, Irp, v9, *(unsigned int *)(v14 + 8));
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v18 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Irp + 23) + 48LL) + 80LL) & 2) == 0
        && (*((_DWORD *)Irp + 4) & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(Irp), v18 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        v19 = 20;
      }
      else
      {
        v19 = 16;
      }
      NtfsAcquireRange(a1, a3, a4, a5, v19, v18);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) && !*(_BYTE *)(a8 + 109) )
  {
    LODWORD(NumberOfBytes) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, (int)Irp, a3, a4, NumberOfBytes, a6, (__int64)a7, a8);
    if ( v16 != -1 )
      goto LABEL_7;
    v15 = a5;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793756LL);
    __debugbreak();
  }
  v20 = v9 == 0;
  v21 = a4;
  if ( !v20 || *(_BYTE *)(a8 + 109) )
    goto LABEL_21;
  v22 = NtfsPrepareComplexBuffers(a1, (__int64)Irp, a3, a4, v15, a6, a8);
  v23 = *(_QWORD *)(a8 + 16);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(a4 + (unsigned __int64)v15, a4) )
  {
    v25 = *(_QWORD *)(a8 + 24);
    v21 = *(_QWORD *)(a8 + 16);
    v26 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 4792LL);
    if ( v25 - v23 > 0x100000000LL - (unsigned int)(2 * v26) )
      v15 = -2 * v26;
    else
      v15 = v25 - v23;
  }
  *(_BYTE *)(a8 + 109) = v22;
  if ( v22 )
  {
LABEL_21:
    v16 = NtfsPlanComplexIoRuns(a1, (__int64)Irp, a3, v21, v15, a6, a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(NumberOfBytesa) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, (int)Irp, a3, v21, NumberOfBytesa, a6, (__int64)a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 200) & 0x4000) == 0 )
  {
    if ( *((int *)Irp + 6) <= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC1D35u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793909LL);
      __debugbreak();
    }
    if ( *((int *)Irp + 12) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC1D30u);
      *((_DWORD *)Irp + 12) = -1073741670;
    }
  }
  return v16;
}
