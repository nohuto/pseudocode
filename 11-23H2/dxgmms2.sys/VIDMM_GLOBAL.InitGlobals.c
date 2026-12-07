/*
 * XREFs of ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 *     ?InitGlobals@VIDMM_DMA_POOL@@SAJXZ
 *     ?InitGlobalStorage@VIDMM_PROCESS_FENCE_STORAGE@@SAJXZ
 *     ?InitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     McGenEventRegister_EtwRegister
 *     TlgRegisterAggregateProviderEx
 */

__int64 VIDMM_GLOBAL::InitGlobals(void)
{
  DXGGLOBAL *Global; // rax
  SIZE_T v1; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // kr00_8
  __int64 v3; // rcx
  __int64 v4; // r8
  int inited; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  const wchar_t *v10; // r9
  int v11; // eax
  _QWORD *v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  const wchar_t *v16; // r9
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  int LiveDumpWithWdLogs; // eax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  SIZE_T Size; // [rsp+30h] [rbp-D8h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+58h] [rbp-B0h] BYREF
  _PCW_REGISTRATION_INFORMATION v29; // [rsp+90h] [rbp-78h] BYREF
  _PCW_REGISTRATION_INFORMATION v30; // [rsp+C8h] [rbp-40h] BYREF
  _PCW_REGISTRATION_INFORMATION v31; // [rsp+100h] [rbp-8h] BYREF
  _PCW_REGISTRATION_INFORMATION v32; // [rsp+138h] [rbp+30h] BYREF

  KeQueryPerformanceCounter(&VIDMM_GLOBAL::_QpcFrequency);
  bTracingEnabled = 0;
  McGenEventRegister_EtwRegister();
  TlgRegisterAggregateProviderEx();
  VIDMM_GLOBAL::ReadConfiguration();
  VIDMM_GLOBAL::_RotationHistory = operator new[](0x18000uLL, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
  if ( VIDMM_GLOBAL::_RotationHistory )
  {
    *(&VIDMM_GLOBAL::_RotationHistory + 1) = (void *)2048;
  }
  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v1 = 4 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 4uLL) )
  {
    v1 = -1LL;
  }
  VIDMM_PROCESS::_pDxProcessPerAdapterCount = operator new[](v1, 0x33316956u, POOL_FLAG_PAGED);
  if ( !VIDMM_PROCESS::_pDxProcessPerAdapterCount )
  {
    _InterlockedAdd(&dword_1C00767EC, 1u);
    WdLogSingleEntry1(6LL, 485LL);
    DxgkLogInternalTriageEvent(
      v3,
      262145LL,
      v4,
      (__int64)L"Failed to allocate memory for VIDMM_PROCESS::_pDxProcessPerAdapterCount.\n",
      485LL,
      0LL,
      0LL,
      0LL);
    return -1073741801LL;
  }
  inited = VIDMM_DMA_POOL::InitGlobals();
  v7 = inited;
  if ( inited < 0 )
  {
    WdLogSingleEntry1(1LL, inited);
    v10 = L"Failed to VIDMM_DMA_POOL::InitGlobals in InitGlobals, returning 0x%I64x";
LABEL_9:
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)v10, v7, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  v11 = VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage();
  v7 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(1LL, v11);
    v10 = L"Failed to VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage in InitGlobals, returning 0x%I64x";
    goto LABEL_9;
  }
  qword_1C00769A8 = (__int64)&VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead.Flink = &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  v12 = operator new(0x20uLL, 0x30316956u, POOL_FLAG_PAGED);
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    *((_DWORD *)v12 + 4) = 0;
    *((_DWORD *)v12 + 5) = 66;
    *((_DWORD *)v12 + 6) = -1;
    VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = (struct DXGPUSHLOCK *)v12;
    qword_1C00769C8 = (__int64)&VIDMM_GLOBAL::_AdapterListHead;
    VIDMM_GLOBAL::_AdapterListHead = &VIDMM_GLOBAL::_AdapterListHead;
    Info.Name = (PCUNICODE_STRING)L"$&";
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetProcessMemory'::`2'::Descriptors;
    VIDMM_PARTITION::_PartitionTree = 0LL;
    *(_QWORD *)&Info.Version = 512LL;
    *(_QWORD *)&Info.CounterCount = 5LL;
    memset(&Info.Callback, 0, 24);
    v13 = PcwRegister(&GpuPerformanceCounterSetProcessMemory, &Info);
    v7 = v13;
    if ( v13 >= 0 )
    {
      *(_QWORD *)&v29.Version = 512LL;
      v29.Name = (PCUNICODE_STRING)&`InitRegistrationInformationGpuPerformanceCounterSetEngine'::`2'::Name;
      *(_QWORD *)&v29.CounterCount = 2LL;
      v29.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetEngine'::`2'::Descriptors;
      VIDMM_GLOBAL::PerfCounterSetEngineRegistered = 1;
      memset(&v29.Callback, 0, 24);
      v17 = PcwRegister(&GpuPerformanceCounterSetEngine, &v29);
      v7 = v17;
      if ( v17 >= 0 )
      {
        VIDMM_GLOBAL::PerfCounterSetProcessMemoryRegistered = 1;
        v30.Name = (PCUNICODE_STRING)L"$&";
        *(_QWORD *)&v30.Version = 512LL;
        v30.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetAdapterMemory'::`2'::Descriptors;
        *(_QWORD *)&v30.CounterCount = 3LL;
        memset(&v30.Callback, 0, 24);
        v18 = PcwRegister(&GpuPerformanceCounterSetAdapterMemory, &v30);
        v7 = v18;
        if ( v18 >= 0 )
        {
          VIDMM_GLOBAL::PerfCounterSetAdapterMemoryRegistered = 1;
          v31.Name = (PCUNICODE_STRING)L"02";
          *(_QWORD *)&v31.Version = 512LL;
          v31.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
          *(_QWORD *)&v31.CounterCount = 1LL;
          memset(&v31.Callback, 0, 24);
          v19 = PcwRegister(&GpuPerformanceCounterSetLocalAdapterMemory, &v31);
          v7 = v19;
          if ( v19 >= 0 )
          {
            VIDMM_GLOBAL::PerfCounterSetLocalAdapterMemoryRegistered = 1;
            v32.Name = (PCUNICODE_STRING)L"8:";
            *(_QWORD *)&v32.Version = 512LL;
            v32.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
            *(_QWORD *)&v32.CounterCount = 1LL;
            memset(&v32.Callback, 0, 24);
            v20 = PcwRegister(&GpuPerformanceCounterSetNonLocalAdapterMemory, &v32);
            v7 = v20;
            if ( v20 >= 0 )
            {
              VIDMM_GLOBAL::PerfCounterSetNonLocalAdapterMemoryRegistered = 1;
              VIDMM_GLOBAL::InitPhysicalHeap();
              if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
              {
                ExInitializeLookasideListEx(&g_VaRangeLookasideList, 0LL, 0LL, PagedPool, 0, 0x88uLL, '55iV', 0);
              }
              return (unsigned int)v7;
            }
            WdLogSingleEntry1(1LL, v20);
            v16 = L"Failed to create RegisterGpuPerformanceCounterSetNonLocalAdapterMemory, returning 0x%I64x";
          }
          else
          {
            WdLogSingleEntry1(1LL, v19);
            v16 = L"Failed to create RegisterGpuPerformanceCounterSetLocalAdapterMemory, returning 0x%I64x";
          }
        }
        else
        {
          WdLogSingleEntry1(1LL, v18);
          v16 = L"Failed to create RegisterGpuPerformanceCounterSetAdapterMemory, returning 0x%I64x";
        }
      }
      else
      {
        WdLogSingleEntry1(1LL, v17);
        v16 = L"Failed to create RegisterGpuPerformanceCounterSetEngine, returning 0x%I64x";
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, v13);
      v16 = L"Failed to create RegisterGpuPerformanceCounterSetProcessMemory, returning 0x%I64x";
    }
    DxgkLogInternalTriageEvent(v14, 0x40000LL, v15, (__int64)v16, v7, 0LL, 0LL, 0LL);
    LOBYTE(Size) = 0;
    LiveDumpWithWdLogs = DxgCreateLiveDumpWithWdLogs(403LL, 2065LL, (int)v7, 0LL, 0LL, Size);
    if ( LiveDumpWithWdLogs < 0 )
    {
      v22 = LiveDumpWithWdLogs;
      WdLogSingleEntry1(1LL, LiveDumpWithWdLogs);
      DxgkLogInternalTriageEvent(
        v23,
        0x40000LL,
        v24,
        (__int64)L"Failed to DxgCreateLiveDumpWithWdLogs, error: 0x%I64x",
        v22,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v7;
  }
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = 0LL;
  WdLogSingleEntry1(1LL, -1073741801LL);
  DxgkLogInternalTriageEvent(
    v25,
    0x40000LL,
    v26,
    (__int64)L"Failed to VidMmInitializeGlobalHeapManagerTracking in InitGlobals, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
