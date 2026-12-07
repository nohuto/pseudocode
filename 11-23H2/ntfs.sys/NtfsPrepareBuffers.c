/*
 * XREFs of NtfsPrepareBuffers
 * Callers:
 *     NtfsNonCachedIo
 *     NtfsReadFromPlex
 * Callees:
 *     NtfsAcquireRange
 *     NtfsLockUserBuffer
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareSimpleBuffers
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        SIZE_T a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  LOCK_OPERATION v9; // r15d
  char v13; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // r15
  char v21; // al
  __int64 v22; // r9
  __int64 v23; // rbx
  int v24; // r10d
  IO_PRIORITY_HINT IoPriorityHint; // eax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-48h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-48h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v9 = IoReadAccess;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 28);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( v13 == 3
    || v13 == 13 && !*(_BYTE *)(a1 + 29) && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 606494 )
  {
    v9 = IoWriteAccess;
  }
  NtfsLockUserBuffer(a1, a2, v9, CurrentStackLocation->Parameters.Read.Length);
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v18 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
        || (a2->Tail.Overlay.CurrentStackLocation->FileObject->Flags & 2) == 0
        && (a2->Flags & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(a2), v18 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        v19 = 20;
      }
      else
      {
        v19 = 16;
      }
      NtfsAcquireRange(a1, a3, a4, (unsigned int)a5, v19, v18);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) && !*(_BYTE *)(a8 + 109) )
  {
    LODWORD(NumberOfBytes) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, v28, NumberOfBytes, a6, a7, a8);
    if ( v16 != -1 )
    {
      goto LABEL_7;
    }
    v15 = a5;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793758LL);
    __debugbreak();
  }
  if ( v9 || *(_BYTE *)(a8 + 109) )
  {
    goto LABEL_24;
  }
  v20 = v28;
  v21 = NtfsPrepareComplexBuffers((_LIST_ENTRY *)a1, a2, a3, v28, v15, a6, a8);
  v22 = *(_QWORD *)(a8 + 16);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(v28 + (unsigned __int64)v15, v28) )
  {
    v23 = *(_QWORD *)(a8 + 24);
    v20 = *(_QWORD *)(a8 + 16);
    v28 = v20;
    v24 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 4808LL);
    if ( v23 - v22 > 0x100000000LL - (unsigned int)(2 * v24) )
    {
      v15 = -2 * v24;
    }
    else
    {
      v15 = v23 - v22;
    }
  }
  *(_BYTE *)(a8 + 109) = v21;
  if ( v21 )
  {
LABEL_24:
    v16 = NtfsPlanComplexIoRuns(a1, a2, a3, v28, v15, a6, a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(NumberOfBytesa) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, v20, NumberOfBytesa, a6, a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 200) & 0x4000) == 0 )
  {
    if ( a2->AssociatedIrp.IrpCount <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC1D37u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793911LL);
      __debugbreak();
    }
    if ( a2->IoStatus.Status >= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC1D32u);
      }
      a2->IoStatus.Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return v16;
}
