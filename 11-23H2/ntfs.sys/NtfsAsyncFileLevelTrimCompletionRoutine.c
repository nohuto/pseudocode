/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine
 * Callers:
 *     NtfsFileLevelTrim
 *     NtfsSendTrimRequestToStorage
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoPerfCollectTrimData
 *     NtfsReleaseRangeInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  _IRP *MasterIrp; // rax
  NTSTATUS Status; // eax
  __int64 v8; // rax
  int v9; // ebx
  _DWORD *v10; // rcx
  _ERESOURCE *v11; // rcx
  unsigned int i; // ebp
  unsigned int v14; // ecx
  __int64 v15; // r13
  __int64 *v16; // r15
  __int64 v17; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // rbx
  HANDLE CurrentProcessId; // rax

  v4 = a3;
  if ( *(_WORD *)a3 != 1862 )
  {
    v4 = *(_QWORD *)(a3 + 8);
  }
  v5 = 0LL;
  if ( *(_WORD *)a3 != 1862 )
  {
    v5 = a3;
  }
  if ( v5 )
  {
    for ( i = 0; i < *(_DWORD *)(v5 + 16); ++i )
    {
      NtfsReleaseRangeInternal((int *)(32LL * i + v5 + 24));
    }
  }
  if ( a2 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      if ( a2->IoStatus.Status >= 0 )
      {
        v14 = *(&MasterIrp->Flags + 1) + MasterIrp->AssociatedIrp.IrpCount;
        if ( v14 <= 0x3F0 )
        {
          v15 = *(_QWORD *)(v4 + 8);
          v16 = (__int64 *)((char *)&MasterIrp->Type + v14);
          v17 = v16[1];
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v19 = *(_QWORD *)(v15 + 808);
          v20 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v19 + v20 + 544) += PerformanceCounter.QuadPart - *v16;
          *(_QWORD *)(v19 + v20 + 552) += v17;
          ++*(_QWORD *)(v19 + v20 + 536);
          if ( *(_BYTE *)(v15 + 10560) )
          {
            v21 = *(unsigned int *)(v4 + 52);
            CurrentProcessId = PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v15, a2, (__int64)CurrentProcessId, 0x15u, *v16, v21, v17);
          }
          if ( *(__int64 *)(v19 + v20 + 552) < 0
            || *(__int64 *)(v19 + v20 + 544) < 0
            || *(__int64 *)(v19 + v20 + 536) < 0 )
          {
            *(_QWORD *)(v19 + v20 + 536) = 0LL;
            *(_QWORD *)(v19 + v20 + 552) = 0LL;
            *(_QWORD *)(v19 + v20 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, a2->AssociatedIrp.MasterIrp);
      Status = a2->IoStatus.Status;
      a2->AssociatedIrp.MasterIrp = 0LL;
      if ( Status < 0 && *(int *)(v4 + 56) >= 0 )
      {
        *(_DWORD *)(v4 + 56) = Status;
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 48), 0xFFFFFFFF) == 1 )
  {
    v8 = *(_QWORD *)(v4 + 16);
    v9 = *(_DWORD *)(v4 + 56);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 56) = 0LL;
      v10 = *(_DWORD **)(v4 + 40);
      if ( v10 )
      {
        *v10 = *(_DWORD *)(v4 + 52);
        *(_QWORD *)(*(_QWORD *)(v4 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v4 + 52) && v9 >= 0 )
      {
        v9 = -1073740704;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000460, 0x1270CFu);
        }
      }
      if ( NtfsStatusDebugFlags
        && v9 != 294
        && v9
        && (unsigned int)(v9 - 298) > 1
        && (unsigned int)v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 != -1073741807
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1270D6u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)(v4 + 16), v9, *(_QWORD *)(v4 + 16) != 0LL, v9 >= 0);
    }
    v11 = *(_ERESOURCE **)(v4 + 24);
    if ( v11 )
    {
      ExReleaseResourceForThreadLite(v11, *(_QWORD *)(v4 + 32));
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)v4);
  }
  if ( a2 )
  {
    IoFreeIrp(a2);
  }
  return 3221225494LL;
}
