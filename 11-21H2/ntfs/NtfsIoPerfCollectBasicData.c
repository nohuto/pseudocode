/*
 * XREFs of NtfsIoPerfCollectBasicData @ 0x1C000C910
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 * Callees:
 *     FsLibCheckForSleepSince @ 0x1C002AAFC (FsLibCheckForSleepSince.c)
 *     FsLibIoPerfNotifyHighLatency @ 0x1C006CFAC (FsLibIoPerfNotifyHighLatency.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

_QWORD *__fastcall NtfsIoPerfCollectBasicData(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  int v7; // r14d
  unsigned __int64 v8; // rsi
  unsigned __int16 *v9; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // r8d
  __int64 *v15; // rax
  unsigned int LockArray_high; // ecx
  unsigned int v17; // ecx
  _QWORD *result; // rax
  int v19; // [rsp+68h] [rbp+10h]

  v7 = a2;
  if ( !a2 && a4 != 29 || a5 <= 23 )
    return (_QWORD *)MicrosoftTelemetryAssertTriggeredMsgKM("NtfsIoPerfCollectBasicData called with unexpected values.");
  v8 = *(_QWORD *)(a1 + 10376) + ((unsigned __int64)a4 << 6);
  v19 = a1 + 10368;
  v9 = *(unsigned __int16 **)(v8 + 8);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v11 = 0;
  v12 = *((_QWORD *)v9 + 4);
  v13 = PerformanceCounter.QuadPart - a5;
  if ( v12 > 0 && v13 > v12 )
  {
    result = (_QWORD *)FsLibCheckForSleepSince(a5);
    if ( (_BYTE)result )
      return result;
    FsLibIoPerfNotifyHighLatency(v19, v7, a3, a4, v13, 0LL);
  }
  v14 = 11;
  v15 = (__int64 *)&FsLibIoPerfLatencyLevelsQpc;
  while ( v13 > *v15 )
  {
    ++v11;
    ++v15;
    if ( v11 >= 0xB )
      goto LABEL_8;
  }
  v14 = v11;
LABEL_8:
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(v8 + 16) == 56 )
    v17 = LockArray_high % 0x38;
  else
    v17 = LockArray_high % *(_DWORD *)(v8 + 16);
  result = (_QWORD *)(*(_QWORD *)v8 + *((_DWORD *)v9 + 2) * v17 + v14 * *v9);
  ++*result;
  result[1] += v13;
  return result;
}
