/*
 * XREFs of NtfsIoPerfCollectReadWriteData @ 0x1C0022BD0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0022720 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     IoPerfCheckForSleepSince @ 0x1C002A28C (IoPerfCheckForSleepSince.c)
 *     IoPerfComputeLargeRatio @ 0x1C002BE48 (IoPerfComputeLargeRatio.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C0061234 (NtfsIoPerfPostFileObjectInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int16 __fastcall NtfsIoPerfCollectReadWriteData(__int64 a1, _IRP *a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rsi
  int v8; // ebx
  unsigned __int16 v9; // bx
  __int64 v10; // r15
  unsigned __int64 v11; // rbp
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v13; // r10
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // r11
  char v17; // r15
  int v18; // r8d
  unsigned int v19; // edx
  __int64 *v20; // rcx
  unsigned int LockArray_high; // r9d
  unsigned int v22; // r9d
  __int64 *v23; // rcx
  __int64 **i; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int16 *v30; // [rsp+B8h] [rbp+20h]

  LODWORD(v6) = IoGetIoPriorityHint(a2);
  if ( (int)v6 >= 2 )
  {
    v7 = *((_QWORD *)a2 + 7);
    if ( !v7 )
    {
      for ( i = (__int64 **)*((_QWORD *)a2 + 1); i; v7 += v25 )
      {
        v25 = *((unsigned int *)i + 10);
        i = (__int64 **)*i;
      }
    }
    v8 = HIBYTE(*(_DWORD *)a3);
    if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    {
      LOWORD(v6) = 18;
    }
    else
    {
      LOWORD(v6) = 0;
      if ( (v8 & 0x10) != 0 )
        LOWORD(v6) = 12;
    }
    v9 = (_WORD)v6 + (v8 & 0xF);
    if ( v9 >= 0x14u )
      LOWORD(v6) = MicrosoftTelemetryAssertTriggeredMsgKM("ReadWriteTypeIndex < NTFS_IO_PERF_RW_TYPE_COUNT");
    if ( v7 > 0 && v9 < 0x14u )
    {
      v10 = *(_QWORD *)(a3 + 80);
      if ( v10 > 23 )
      {
        v11 = *(_QWORD *)(a1 + 10568) + ((unsigned __int64)v9 << 6);
        v30 = *(unsigned __int16 **)(v11 + 16);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v13 = v30;
        v14 = PerformanceCounter.QuadPart - v10;
        v15 = *((_QWORD *)v30 + 4);
        if ( v15 > 0 && v14 > v15 )
        {
          LOWORD(v6) = IoPerfCheckForSleepSince(v10);
          if ( (_BYTE)v6 )
          {
LABEL_26:
            *(_QWORD *)(a3 + 80) = 21LL;
            return (__int16)v6;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10656) + 4LL * v9));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10648) + 4LL * v9));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 10664));
          v17 = 1;
          v27 = IoPerfComputeLargeRatio(v14, v26, qword_1C00ACEE0);
          v13 = v30;
          v16 = v27;
        }
        else
        {
          v16 = 0LL;
          v17 = 0;
        }
        v18 = dword_1C00ACE8C;
        v19 = 0;
        if ( dword_1C00ACE8C )
        {
          v20 = (__int64 *)IoPerfLatencyLevels;
          while ( v14 >= *v20 )
          {
            ++v19;
            ++v20;
            if ( v19 >= dword_1C00ACE8C )
              goto LABEL_20;
          }
          v18 = v19;
        }
LABEL_20:
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( *(_DWORD *)(v11 + 24) == 56 )
          v22 = LockArray_high % 0x38;
        else
          v22 = LockArray_high % *(_DWORD *)(v11 + 24);
        v6 = (_QWORD *)(*(_QWORD *)v11 + *((_DWORD *)v13 + 2) * v22 + v18 * *v13);
        ++*v6;
        v6[1] += v14;
        v23 = (__int64 *)(*(_QWORD *)(v11 + 8) + ((unsigned __int64)v22 << 6));
        if ( v14 > *v23 )
          *v23 = v14;
        v6[2] += v7;
        if ( v17 )
          LOWORD(v6) = NtfsIoPerfPostFileObjectInfo(a1, a2, *(_QWORD *)(a3 + 88), 1LL, v9, 0LL, v7, v16 / 1000000, 0);
        goto LABEL_26;
      }
    }
    if ( *(__int64 *)(a3 + 80) <= 23 )
      LOWORD(v6) = MicrosoftTelemetryAssertTriggeredMsgKM("NtfsIoContext->StartTimeQpc > NtfsIoPerfHandled");
  }
  return (__int16)v6;
}
