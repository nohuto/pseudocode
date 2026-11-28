/*
 * XREFs of NtfsWriteZerosToPages @ 0x1C020B4B8
 * Callers:
 *     NtfsWriteZerosToPagesWorker @ 0x1C004B370 (NtfsWriteZerosToPagesWorker.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1C004AF48 (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0diiiii_EtwWriteTransfer @ 0x1C004B054 (McTemplateU0diiiii_EtwWriteTransfer.c)
 *     McTemplateU0piipdiid_EtwWriteTransfer @ 0x1C004B1DC (McTemplateU0piipdiid_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

NTSTATUS __fastcall NtfsWriteZerosToPages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        __int64 *a7)
{
  __int64 v7; // rdi
  __int64 v10; // rsi
  __int64 v11; // r14
  unsigned int *v12; // rdx
  unsigned int v13; // r9d
  _DWORD *v14; // r15
  unsigned int v15; // r13d
  __int64 v16; // rbx
  signed __int64 v17; // r12
  __int64 v18; // rbx
  signed __int64 v19; // rdi
  __int64 v20; // rcx
  void *v21; // rbx
  NTSTATUS result; // eax
  unsigned int v23; // [rsp+A0h] [rbp+8h]
  __int64 v24; // [rsp+B0h] [rbp+18h]
  __int64 v25; // [rsp+B8h] [rbp+20h]

  v25 = a4;
  v7 = a4;
  v10 = a1;
  if ( a3 < *a7 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartingZero >= *ExtentsDescriptorStartOffset");
  v11 = a3 - *a7;
  v12 = a5;
  v13 = a5[1];
  if ( v13 >= *a5 )
    v13 = *a5;
  v23 = v13;
  v14 = (_DWORD *)(v10 + 16);
  if ( (!v10 || (*v14 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
  {
    McTemplateU0piipdiid_EtwWriteTransfer((unsigned int)*a6, (__int64)a5, a2, a3, v7, a5, *a6, *a7, v11, v13);
    v12 = a5;
    v13 = v23;
  }
  v15 = *a6;
  v16 = *a7;
  while ( 1 )
  {
    v24 = v16;
    if ( v15 >= v13 )
      break;
    a1 = *(_QWORD *)&v12[4 * v15 + 4];
    v17 = a1 << 12;
    if ( (!v10 || (*(_DWORD *)(v10 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
    {
      McTemplateU0diiiii_EtwWriteTransfer(a1, (__int64)v12, v15, *(_QWORD *)&v12[4 * v15 + 2], a1, v17, v11, v16);
      v12 = a5;
    }
    if ( v11 <= 0 )
    {
      v18 = *(_QWORD *)&v12[4 * v15 + 2] << 12;
      v19 = v17;
    }
    else
    {
      if ( v11 >= v17 )
      {
        v11 -= v17;
        if ( (!v10 || (*v14 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(a1, &cachesup_c2334);
        }
        goto LABEL_38;
      }
      v18 = v11 + (*(_QWORD *)&v12[4 * v15 + 2] << 12);
      v19 = v17 - v11;
      v11 = 0LL;
    }
    v20 = v25;
    if ( v19 > v25 )
    {
      if ( (!v10 || (*v14 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v25, &cachesup_c2355, v19, v25);
        v20 = v25;
      }
      v19 = v20;
    }
    if ( (!v10 || (*v14 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v20, &cachesup_c2365, v18, v19);
    }
    v21 = (void *)MmMapIoSpaceEx(v18, v19, 4LL);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 0xC000009A, 0x50953u);
      NtfsRaiseStatusInternal(v10, -1073741670, 0, 0, 330067LL);
    }
    RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 10752LL) + 32LL), v21, v19, 0, 3u);
    MmUnmapIoSpace(v21, v19);
    v25 -= v19;
    v7 = v25;
    if ( v25 <= 0 )
    {
      v16 = v24;
      break;
    }
LABEL_38:
    ++v15;
    v16 = v17 + v24;
    v12 = a5;
    v13 = v23;
  }
  if ( v7 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ByteCount == 0");
  *a6 = v15;
  result = (int)a7;
  *a7 = v16;
  if ( (!v10 || (*v14 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
  {
    return McTemplateU0di_EtwWriteTransfer(a1, &cachesup_c2431, *a6, v16);
  }
  return result;
}
