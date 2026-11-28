/*
 * XREFs of NtfsPrepareBuffers @ 0x1C0018590
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C02236F8 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLockUserBuffer @ 0x1C0018800 (NtfsLockUserBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0022168 (NtfsPlanComplexIoRuns.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        SIZE_T a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  unsigned int v9; // r15d
  int v10; // edi
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r15
  char v21; // al
  __int64 v22; // r9
  __int64 v23; // rbx
  int v24; // r10d
  IO_PRIORITY_HINT IoPriorityHint; // eax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-48h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-48h]
  unsigned __int64 v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v9 = 0;
  v10 = a4;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 28);
  v14 = *(_QWORD *)(a2 + 184);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 29) && *(_DWORD *)(v14 + 24) == 606494 )
    v9 = 1;
  NtfsLockUserBuffer(a1, a2, v9, *(unsigned int *)(v14 + 8));
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v18 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint((PIRP)a2), v18 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        v19 = 20;
      }
      else
      {
        v19 = 16;
      }
      NtfsAcquireRange(a1, a3, v10, a5, v19, v18);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) && !*(_BYTE *)(a8 + 109) )
  {
    LODWORD(NumberOfBytes) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, v28, NumberOfBytes, a6, (__int64)a7, a8);
    if ( v16 != -1 )
      goto LABEL_7;
    v15 = a5;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793758LL);
  if ( v9 || *(_BYTE *)(a8 + 109) )
    goto LABEL_24;
  LODWORD(v20) = v28;
  v21 = NtfsPrepareComplexBuffers(a1, v15, a6, a8);
  v22 = *(_QWORD *)(a8 + 16);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(v28 + v15, v28) )
  {
    v23 = *(_QWORD *)(a8 + 24);
    v20 = *(_QWORD *)(a8 + 16);
    LODWORD(v28) = v20;
    v24 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 4808LL);
    if ( v23 - v22 > 0x100000000LL - (unsigned int)(2 * v24) )
      v15 = -2 * v24;
    else
      v15 = v23 - v22;
  }
  *(_BYTE *)(a8 + 109) = v21;
  if ( v21 )
  {
LABEL_24:
    v16 = NtfsPlanComplexIoRuns(a1, a2, a3, v28, v15, a6, (__int64)a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(NumberOfBytesa) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, v20, NumberOfBytesa, a6, (__int64)a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 200) & 0x4000) == 0 )
  {
    if ( *(int *)(a2 + 24) <= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 793911LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793911LL);
    }
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 793906LL);
      *(_DWORD *)(a2 + 48) = -1073741670;
    }
  }
  return v16;
}
