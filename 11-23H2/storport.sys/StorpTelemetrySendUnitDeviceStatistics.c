/*
 * XREFs of StorpTelemetrySendUnitDeviceStatistics
 * Callers:
 *     StorpDeviceHealthWorkItemRoutine
 * Callees:
 *     McTemplateK0quuujjzsssstxqqbr14qbr16qbr18qbr20qbr22qbr24qbr26_EtwWriteTransfer
 *     memset_0
 *     RaidAllocatePool
 *     StorpTelemetryDeviceStatisticsCommand
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 */

void __fastcall StorpTelemetrySendUnitDeviceStatistics(__int64 a1)
{
  int v1; // eax
  const char *v3; // rdi
  char *Pool; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r13
  const char *v13; // rax
  int v14; // [rsp+78h] [rbp-108h]
  char *v15; // [rsp+100h] [rbp-80h] BYREF
  void *v16; // [rsp+108h] [rbp-78h]
  void *v17; // [rsp+110h] [rbp-70h]
  void *v18; // [rsp+118h] [rbp-68h]
  void *v19; // [rsp+120h] [rbp-60h]
  void *v20; // [rsp+128h] [rbp-58h]
  void *v21; // [rsp+130h] [rbp-50h]
  void *v22; // [rsp+138h] [rbp-48h]
  __int128 v23; // [rsp+140h] [rbp-40h]
  PVOID P; // [rsp+1B8h] [rbp+38h]

  v1 = *(_DWORD *)(a1 + 2040);
  v23 = 0LL;
  v3 = 0LL;
  if ( (v1 & 4) != 0 )
  {
    return;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0x1000uLL, 0x65546152u, *(void **)(a1 + 8));
  P = Pool;
  if ( !Pool )
  {
    return;
  }
  v15 = Pool;
  v16 = Pool + 512;
  v17 = Pool + 1024;
  v18 = Pool + 1536;
  v19 = Pool + 2048;
  v20 = Pool + 2560;
  v21 = Pool + 3072;
  v22 = Pool + 3584;
  v5 = StorpTelemetryDeviceStatisticsCommand(a1, (__int64)Pool, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741670 )
    {
      v6 = *(_DWORD *)(a1 + 2040);
      if ( (v6 & 1) == 0 )
      {
        *(_DWORD *)(a1 + 2040) = v6 | 4;
      }
    }
    goto LABEL_61;
  }
  if ( (unsigned __int8)v15[8] <= 1u )
  {
    goto LABEL_61;
  }
  v7 = 0;
  while ( v7 <= 7 )
  {
    v8 = (unsigned __int8)v15[v7 + 9];
    switch ( v15[v7 + 9] )
    {
      case 1:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v16, v8) >= 0 )
        {
          LOWORD(v23) = 88;
          break;
        }
        v9 = v16;
        goto LABEL_37;
      case 2:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v17, v8) < 0 )
        {
          v9 = v17;
          goto LABEL_37;
        }
        WORD1(v23) = 24;
        break;
      case 3:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v18, v8) < 0 )
        {
          v9 = v18;
          goto LABEL_37;
        }
        WORD2(v23) = 72;
        break;
      case 4:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v19, v8) < 0 )
        {
          v9 = v19;
          goto LABEL_37;
        }
        WORD3(v23) = 24;
        break;
      case 5:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v20, v8) < 0 )
        {
          v9 = v20;
          goto LABEL_37;
        }
        WORD4(v23) = 112;
        break;
      case 6:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v21, v8) < 0 )
        {
          v9 = v21;
          goto LABEL_37;
        }
        WORD5(v23) = 32;
        break;
      case 7:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v22, v8) < 0 )
        {
          v9 = v22;
LABEL_37:
          memset_0(v9, 0, 0x200uLL);
          break;
        }
        WORD6(v23) = 16;
        break;
    }
    if ( ++v7 >= (unsigned __int8)v15[8] )
    {
      break;
    }
  }
  if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
    || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
  {
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(a1 + 2040) & 0x20) != 0 )
  {
    g_StorpTraceLoggingCriticalEventEnabled = -1;
  }
  if ( *(_BYTE *)(a1 + 2044) )
  {
    g_StorpTraceLoggingCriticalEventEnabled = -1;
  }
  if ( (*(_BYTE *)(a1 + 450) & 2) != 0 )
  {
    g_StorpTraceLoggingCriticalEventEnabled = -1;
  }
  if ( g_StorpTraceLoggingCriticalEventEnabled )
  {
    StorpTelemetryLogUnitDeviceStatisticsMeasures(a1, (__int64)&v15);
  }
  else
  {
LABEL_51:
    StorpTelemetryLogUnitDeviceStatisticsCriticalData(a1, (__int64)&v15);
  }
  v10 = *(_QWORD *)(a1 + 152);
  if ( v10 )
  {
    v3 = (const char *)(v10 + 90);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 144);
    if ( v11 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 568LL) + 184LL) & 0x40) != 0 )
    {
      v3 = (const char *)(v11 + 41);
    }
  }
  if ( byte_1C0093A04 < 0 )
  {
    v13 = (const char *)&dword_1C0082784;
    if ( v3 )
    {
      v13 = v3;
    }
    v12 = *(_QWORD *)(a1 + 24);
    McTemplateK0quuujjzsssstxqqbr14qbr16qbr18qbr20qbr22qbr24qbr26_EtwWriteTransfer(
      v12,
      a1,
      WORD4(v23),
      *(_DWORD *)(v12 + 56),
      *(_BYTE *)(a1 + 96),
      *(_BYTE *)(a1 + 97),
      *(_BYTE *)(a1 + 98),
      a1 + 2024,
      v12 + 5000,
      *(const wchar_t **)(v12 + 4656),
      (const char *)(a1 + 160),
      (const char *)(a1 + 169),
      (const char *)(a1 + 186),
      v13,
      *(_BYTE *)(a1 + 450) & 1,
      v14,
      *(_WORD *)v15,
      (unsigned __int16)v23,
      (__int64)v16,
      WORD1(v23),
      (__int64)v17,
      WORD2(v23),
      (__int64)v18,
      WORD3(v23),
      (__int64)v19,
      WORD4(v23),
      (__int64)v20,
      WORD5(v23),
      (__int64)v21,
      WORD6(v23),
      (__int64)v22);
  }
LABEL_61:
  ExFreePoolWithTag(P, 'eTaR');
}
