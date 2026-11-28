/*
 * XREFs of NtfsWriteZerosToPages @ 0x1C0201E40
 * Callers:
 *     NtfsWriteZerosToPagesWorker @ 0x1C0048800 (NtfsWriteZerosToPagesWorker.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1C00483DC (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0diiiii_EtwWriteTransfer @ 0x1C00484E8 (McTemplateU0diiiii_EtwWriteTransfer.c)
 *     McTemplateU0piipdiid_EtwWriteTransfer @ 0x1C0048670 (McTemplateU0piipdiid_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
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
  __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // r14
  unsigned int *v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // r12
  unsigned int v15; // esi
  signed __int64 v16; // r15
  __int64 v17; // rbx
  signed __int64 v18; // rsi
  __int64 v19; // rcx
  void *v20; // rbx
  bool v21; // zf
  NTSTATUS result; // eax
  unsigned int v23; // [rsp+A0h] [rbp+8h]
  unsigned int v24; // [rsp+B0h] [rbp+18h]
  __int64 v25; // [rsp+B8h] [rbp+20h]

  v25 = a4;
  v9 = a1;
  v10 = *a7;
  if ( a3 < *a7 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartingZero >= *ExtentsDescriptorStartOffset");
    v10 = *a7;
    a4 = v25;
  }
  v11 = a3 - v10;
  v12 = a5;
  v13 = a5[1];
  if ( v13 >= *a5 )
    v13 = *a5;
  v24 = v13;
  if ( !v9 || (v14 = v10, (*(_DWORD *)(v9 + 16) & 0x100000) == 0) )
  {
    v14 = v10;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0piipdiid_EtwWriteTransfer((unsigned int)*a6, (__int64)a5, a2, a3, a4, a5, *a6, v10, a3 - v10, v13);
      v14 = *a7;
      v12 = a5;
      v13 = v24;
    }
  }
  v15 = *a6;
  while ( 1 )
  {
    v23 = v15;
    if ( v15 >= v13 )
      break;
    a1 = *(_QWORD *)&v12[4 * v15 + 4];
    v16 = a1 << 12;
    if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0diiiii_EtwWriteTransfer(a1, (__int64)v12, v15, *(_QWORD *)&v12[4 * v15 + 2], a1, v16, v11, v14);
      v12 = a5;
    }
    if ( v11 <= 0 )
    {
      v17 = *(_QWORD *)&v12[4 * v15 + 2] << 12;
      v18 = v16;
    }
    else
    {
      if ( v11 >= v16 )
      {
        v11 -= v16;
        if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(a1, &cachesup_c2334);
        }
        goto LABEL_38;
      }
      v17 = v11 + (*(_QWORD *)&v12[4 * v15 + 2] << 12);
      v18 = v16 - v11;
      v11 = 0LL;
    }
    v19 = v25;
    if ( v18 > v25 )
    {
      if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v25, &cachesup_c2355, v18, v25);
        v19 = v25;
      }
      v18 = v19;
    }
    if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v19, &cachesup_c2365, v17, v18);
    }
    v20 = (void *)MmMapIoSpaceEx(v17, v18, 4LL);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 0xC000009A, 0x50953u);
      NtfsRaiseStatusInternal(v9, -1073741670, 0, 0, 330067LL);
    }
    RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 10496LL) + 32LL), v20, v18, 0, 3u);
    MmUnmapIoSpace(v20, v18);
    v25 -= v18;
    v15 = v23;
    v21 = v25 == 0;
    if ( v25 <= 0 )
      goto LABEL_40;
LABEL_38:
    ++v15;
    v14 += v16;
    v12 = a5;
    v13 = v24;
  }
  v21 = v25 == 0;
LABEL_40:
  if ( !v21 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ByteCount == 0");
  *a6 = v15;
  result = (int)a7;
  *a7 = v14;
  if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    return McTemplateU0di_EtwWriteTransfer(a1, &cachesup_c2431, *a6, v14);
  }
  return result;
}
