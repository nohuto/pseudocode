/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A3D0
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0175D90 (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     NtfsIoPerfCollectTrimData @ 0x1C000292C (NtfsIoPerfCollectTrimData.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // ebx
  _DWORD *v11; // rcx
  _IRP *v12; // rdx
  struct _ERESOURCE *v13; // rcx
  unsigned int i; // ebp
  unsigned int v16; // ecx
  __int64 v17; // r13
  __int64 *v18; // r15
  __int64 v19; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v21; // r14
  __int64 v22; // rbp
  __int64 v23; // rbx
  HANDLE CurrentProcessId; // rax

  v5 = a3;
  if ( *(_WORD *)a3 != 1862 )
    v5 = *(_QWORD *)(a3 + 8);
  v6 = 0LL;
  if ( *(_WORD *)a3 != 1862 )
    v6 = a3;
  if ( v6 )
  {
    for ( i = 0; i < *(_DWORD *)(v6 + 16); ++i )
      NtfsReleaseRangeInternal((int *)(32LL * i + v6 + 24));
  }
  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( v7 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v16 = *(_DWORD *)(v7 + 20) + *(_DWORD *)(v7 + 24);
        if ( v16 <= 0x3F0 )
        {
          v17 = *(_QWORD *)(v5 + 8);
          v18 = (__int64 *)(v7 + v16);
          v19 = v18[1];
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v21 = *(_QWORD *)(v17 + 808);
          v22 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v21 + v22 + 544) += PerformanceCounter.QuadPart - *v18;
          *(_QWORD *)(v21 + v22 + 552) += v19;
          ++*(_QWORD *)(v21 + v22 + 536);
          if ( *(_BYTE *)(v17 + 10560) )
          {
            v23 = *(unsigned int *)(v5 + 52);
            CurrentProcessId = PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v17, a2, (__int64)CurrentProcessId, 21, *v18, v23, v19);
          }
          if ( *(__int64 *)(v21 + v22 + 552) < 0
            || *(__int64 *)(v21 + v22 + 544) < 0
            || *(__int64 *)(v21 + v22 + 536) < 0 )
          {
            *(_QWORD *)(v21 + v22 + 536) = 0LL;
            *(_QWORD *)(v21 + v22 + 552) = 0LL;
            *(_QWORD *)(v21 + v22 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v8 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v8 < 0 && *(int *)(v5 + 56) >= 0 )
        *(_DWORD *)(v5 + 56) = v8;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF) == 1 )
  {
    v9 = *(_QWORD *)(v5 + 16);
    v10 = *(_DWORD *)(v5 + 56);
    if ( v9 )
    {
      *(_QWORD *)(v9 + 56) = 0LL;
      v11 = *(_DWORD **)(v5 + 40);
      if ( v11 )
      {
        *v11 = *(_DWORD *)(v5 + 52);
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v5 + 52) && v10 >= 0 )
      {
        v10 = -1073740704;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000460, 0x1270CFu);
      }
      if ( NtfsStatusDebugFlags
        && v10 != 294
        && v10
        && (unsigned int)(v10 - 298) > 1
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && v10 != -1073741807
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v10, 0x1270D6u);
      }
      v12 = *(_IRP **)(v5 + 16);
      LOBYTE(a4) = v12 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v12, v10, a4, v10 >= 0);
    }
    v13 = *(struct _ERESOURCE **)(v5 + 24);
    if ( v13 )
    {
      ExReleaseResourceForThreadLite(v13, *(_QWORD *)(v5 + 32));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)v5);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
