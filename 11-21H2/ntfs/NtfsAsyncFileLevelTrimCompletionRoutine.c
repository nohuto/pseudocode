/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002AC80
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0166EB8 (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsIoPerfCollectTrimData @ 0x1C0029200 (NtfsIoPerfCollectTrimData.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // ebx
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  struct _ERESOURCE *v12; // rcx
  unsigned int v14; // ecx
  __int64 v15; // r13
  __int64 *v16; // r15
  __int64 v17; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v19; // r14
  LONGLONG v20; // r8
  __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rbx
  int CurrentProcessId; // eax
  unsigned int i; // ebp

  v5 = a3;
  if ( *(_WORD *)a3 != 1862 )
  {
    v5 = *(_QWORD *)(a3 + 8);
    if ( a3 )
    {
      for ( i = 0; i < *(_DWORD *)(a3 + 16); ++i )
        NtfsReleaseRangeInternal((int *)(32LL * i + a3 + 24));
    }
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v14 = *(_DWORD *)(v6 + 20) + *(_DWORD *)(v6 + 24);
        if ( v14 <= 0x3F0 )
        {
          v15 = *(_QWORD *)(v5 + 8);
          v16 = (__int64 *)(v6 + v14);
          v17 = v16[1];
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v19 = *(_QWORD *)(v15 + 808);
          v20 = PerformanceCounter.QuadPart - *v16;
          v21 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v19 + v21 + 552) += v17;
          *(_QWORD *)(v19 + v21 + 544) += v20;
          ++*(_QWORD *)(v19 + v21 + 536);
          v22 = *(_QWORD *)(v19 + v21 + 552);
          if ( *(_BYTE *)(v15 + 10368) )
          {
            v23 = *(unsigned int *)(v5 + 52);
            CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v15, a2, CurrentProcessId, 21, *v16, v23, v17);
            v22 = *(_QWORD *)(v19 + v21 + 552);
          }
          if ( v22 < 0 || *(__int64 *)(v19 + v21 + 544) < 0 || *(__int64 *)(v19 + v21 + 536) < 0 )
          {
            *(_QWORD *)(v19 + v21 + 536) = 0LL;
            *(_QWORD *)(v19 + v21 + 552) = 0LL;
            *(_QWORD *)(v19 + v21 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v7 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v7 < 0 && *(int *)(v5 + 56) >= 0 )
        *(_DWORD *)(v5 + 56) = v7;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF) == 1 )
  {
    v8 = *(_QWORD *)(v5 + 16);
    v9 = *(_DWORD *)(v5 + 56);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 56) = 0LL;
      v10 = *(_DWORD **)(v5 + 40);
      if ( v10 )
      {
        *v10 = *(_DWORD *)(v5 + 52);
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v5 + 52) && v9 >= 0 )
      {
        v9 = -1073740704;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000460, 0x127129u);
      }
      if ( NtfsStatusDebugFlags
        && v9
        && v9 != 294
        && (unsigned int)(v9 - 298) > 1
        && (unsigned int)v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 != -1073741807
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x127130u);
      }
      v11 = *(_QWORD *)(v5 + 16);
      LOBYTE(a4) = v11 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v11, v9, a4, v9 >= 0);
    }
    v12 = *(struct _ERESOURCE **)(v5 + 24);
    if ( v12 )
    {
      ExReleaseResourceForThreadLite(v12, *(_QWORD *)(v5 + 32));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)v5);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
