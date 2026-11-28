/*
 * XREFs of NtfsIoPerfCollectReadWriteData @ 0x1C0011630
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0010E70 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     FsLibCheckForSleepSince @ 0x1C002AAFC (FsLibCheckForSleepSince.c)
 *     FsLibIoPerfNotifyHighLatency @ 0x1C006CFAC (FsLibIoPerfNotifyHighLatency.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int16 __fastcall NtfsIoPerfCollectReadWriteData(__int64 a1, _IRP *a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rbp
  unsigned int v8; // edi
  int v9; // ebx
  unsigned __int16 v10; // bx
  __int64 v11; // r12
  unsigned __int64 v12; // r15
  unsigned __int16 *v13; // r13
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // r8d
  __int64 *v18; // rax
  unsigned int LockArray_high; // ecx
  unsigned int v20; // ecx
  __int64 **i; // rcx
  __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+38h] [rbp-30h]
  int v26; // [rsp+88h] [rbp+20h]

  LODWORD(v6) = IoGetIoPriorityHint(a2);
  if ( (int)v6 >= 2 )
  {
    v7 = *((_QWORD *)a2 + 7);
    if ( !v7 )
    {
      for ( i = (__int64 **)*((_QWORD *)a2 + 1); i; v7 += v22 )
      {
        v22 = *((unsigned int *)i + 10);
        i = (__int64 **)*i;
      }
    }
    v8 = 0;
    v9 = HIBYTE(*(_DWORD *)a3);
    if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    {
      LOWORD(v6) = 18;
    }
    else
    {
      LOWORD(v6) = 0;
      if ( (v9 & 0x10) != 0 )
        LOWORD(v6) = 12;
    }
    v10 = (_WORD)v6 + (v9 & 0xF);
    if ( v10 >= 0x14u )
      LOWORD(v6) = MicrosoftTelemetryAssertTriggeredMsgKM("ReadWriteTypeIndex < NTFS_IO_PERF_RW_TYPE_COUNT");
    if ( v7 > 0 && v10 < 0x14u )
    {
      v11 = *(_QWORD *)(a3 + 80);
      if ( v11 > 23 )
      {
        v24 = *(_QWORD *)(a3 + 88);
        v25 = a1 + 10368;
        v12 = *(_QWORD *)(a1 + 10376) + ((unsigned __int64)v10 << 6);
        v26 = v10;
        v13 = *(unsigned __int16 **)(v12 + 8);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v15 = *((_QWORD *)v13 + 4);
        v16 = PerformanceCounter.QuadPart - v11;
        if ( v15 > 0 && v16 > v15 )
        {
          LOWORD(v6) = FsLibCheckForSleepSince(v11);
          if ( (_BYTE)v6 )
          {
LABEL_21:
            *(_QWORD *)(a3 + 80) = 21LL;
            return (__int16)v6;
          }
          FsLibIoPerfNotifyHighLatency(v25, (_DWORD)a2, v24, v26, v16, v7);
        }
        v17 = 11;
        v18 = (__int64 *)&FsLibIoPerfLatencyLevelsQpc;
        while ( v16 > *v18 )
        {
          ++v8;
          ++v18;
          if ( v8 >= 0xB )
            goto LABEL_18;
        }
        v17 = v8;
LABEL_18:
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( *(_DWORD *)(v12 + 16) == 56 )
          v20 = LockArray_high % 0x38;
        else
          v20 = LockArray_high % *(_DWORD *)(v12 + 16);
        v6 = (_QWORD *)(*(_QWORD *)v12 + *((_DWORD *)v13 + 2) * v20 + v17 * *v13);
        ++*v6;
        v6[1] += v16;
        v6[2] += v7;
        goto LABEL_21;
      }
    }
    if ( *(__int64 *)(a3 + 80) <= 23 )
      LOWORD(v6) = MicrosoftTelemetryAssertTriggeredMsgKM("NtfsIoContext->StartTimeQpc > NtfsIoPerfHandled");
  }
  return (__int16)v6;
}
