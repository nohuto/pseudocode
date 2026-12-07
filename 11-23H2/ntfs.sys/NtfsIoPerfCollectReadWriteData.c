/*
 * XREFs of NtfsIoPerfCollectReadWriteData
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMasterIrpAsyncCompletionRoutine
 * Callees:
 *     IoPerfCheckForSleepSince
 *     IoPerfComputeLargeRatio
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectReadWriteData(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 Information; // rsi
  int v7; // ebx
  __int16 v8; // ax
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
  _QWORD *v23; // rax
  __int64 *v24; // rcx
  PMDL i; // rdx
  __int64 ByteCount; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int16 *v30; // [rsp+B8h] [rbp+20h]

  if ( IoGetIoPriorityHint(a2) >= IoPriorityNormal )
  {
    Information = a2->IoStatus.Information;
    if ( !Information )
    {
      for ( i = a2->MdlAddress; i; Information += ByteCount )
      {
        ByteCount = i->ByteCount;
        i = i->Next;
      }
    }
    v7 = HIBYTE(*(_DWORD *)a3);
    if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    {
      v8 = 18;
    }
    else
    {
      v8 = 0;
      if ( (v7 & 0x10) != 0 )
      {
        v8 = 12;
      }
    }
    v9 = v8 + (v7 & 0xF);
    if ( v9 >= 0x14u )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ReadWriteTypeIndex < NTFS_IO_PERF_RW_TYPE_COUNT");
    }
    if ( Information > 0 && v9 < 0x14u )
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
          if ( IoPerfCheckForSleepSince(v10) )
          {
LABEL_26:
            *(_QWORD *)(a3 + 80) = 21LL;
            return;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10656) + 4LL * v9));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10648) + 4LL * v9));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 10664));
          v17 = 1;
          v28 = IoPerfComputeLargeRatio(v14, v27, qword_1C00ACEE0);
          v13 = v30;
          v16 = v28;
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
            {
              goto LABEL_20;
            }
          }
          v18 = v19;
        }
LABEL_20:
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( *(_DWORD *)(v11 + 24) == 56 )
        {
          v22 = LockArray_high % 0x38;
        }
        else
        {
          v22 = LockArray_high % *(_DWORD *)(v11 + 24);
        }
        v23 = (_QWORD *)(*(_QWORD *)v11 + *((_DWORD *)v13 + 2) * v22 + v18 * *v13);
        ++*v23;
        v23[1] += v14;
        v24 = (__int64 *)(*(_QWORD *)(v11 + 8) + ((unsigned __int64)v22 << 6));
        if ( v14 > *v24 )
        {
          *v24 = v14;
        }
        v23[2] += Information;
        if ( v17 )
        {
          NtfsIoPerfPostFileObjectInfo(a1, a2, *(_QWORD *)(a3 + 88), 1, v9, 0LL, Information, v16 / 1000000, 0);
        }
        goto LABEL_26;
      }
    }
    if ( *(__int64 *)(a3 + 80) <= 23 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NtfsIoContext->StartTimeQpc > NtfsIoPerfHandled");
    }
  }
}
