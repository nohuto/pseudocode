/*
 * XREFs of NtfsIoPerfCollectBasicData
 * Callers:
 *     NtfsAddAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsdClose
 * Callees:
 *     IoPerfCheckForSleepSince
 *     IoPerfComputeLargeRatio
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectBasicData(__int64 a1, _IRP *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v7; // rbp
  char v8; // r12
  unsigned __int64 v9; // rdi
  unsigned __int16 *v10; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r10
  int v15; // r8d
  unsigned int v16; // edx
  __int64 *v17; // rcx
  unsigned int LockArray_high; // r9d
  unsigned int v19; // r9d
  _QWORD *v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 v24; // [rsp+A8h] [rbp+20h]

  v24 = a4;
  if ( !a2 && a4 != 29 || a5 <= 23 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NtfsIoPerfCollectBasicData called with unexpected values.");
    return;
  }
  v7 = a4;
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 10568) + ((unsigned __int64)a4 << 6);
  v10 = *(unsigned __int16 **)(v9 + 16);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v12 = *((_QWORD *)v10 + 4);
  v13 = PerformanceCounter.QuadPart - a5;
  if ( v12 > 0 && v13 > v12 )
  {
    if ( IoPerfCheckForSleepSince(a5) )
    {
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10656) + 4 * v7));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10648) + 4 * v7));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 10664));
    v8 = 1;
    v14 = IoPerfComputeLargeRatio(v13, v22, qword_1C00ACEE0);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = dword_1C00ACE8C;
  v16 = 0;
  if ( dword_1C00ACE8C )
  {
    v17 = (__int64 *)IoPerfLatencyLevels;
    while ( v13 >= *v17 )
    {
      ++v16;
      ++v17;
      if ( v16 >= dword_1C00ACE8C )
      {
        goto LABEL_12;
      }
    }
    v15 = v16;
  }
LABEL_12:
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(v9 + 24) == 56 )
  {
    v19 = LockArray_high % 0x38;
  }
  else
  {
    v19 = LockArray_high % *(_DWORD *)(v9 + 24);
  }
  v20 = (_QWORD *)(*(_QWORD *)v9 + v15 * *v10 + *((_DWORD *)v10 + 2) * v19);
  ++*v20;
  v20[1] += v13;
  v21 = (__int64 *)(*(_QWORD *)(v9 + 8) + ((unsigned __int64)v19 << 6));
  if ( v13 > *v21 )
  {
    *v21 = v13;
  }
  if ( v8 )
  {
    NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1, v24, 0LL, 0LL, v14 / 1000000, 0);
  }
}
