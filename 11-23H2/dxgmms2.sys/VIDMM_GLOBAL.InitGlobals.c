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
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  int LiveDumpWithWdLogs; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+58h] [rbp-B0h] BYREF
  _PCW_REGISTRATION_INFORMATION v18; // [rsp+90h] [rbp-78h] BYREF
  _PCW_REGISTRATION_INFORMATION v19; // [rsp+C8h] [rbp-40h] BYREF
  _PCW_REGISTRATION_INFORMATION v20; // [rsp+100h] [rbp-8h] BYREF
  _PCW_REGISTRATION_INFORMATION v21; // [rsp+138h] [rbp+30h] BYREF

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
    DxgkLogInternalTriageEvent(v3, 262145LL, v4);
    return -1073741801LL;
  }
  inited = VIDMM_DMA_POOL::InitGlobals();
  v7 = inited;
  if ( inited < 0 || (inited = VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage(), v7 = inited, inited < 0) )
  {
    WdLogSingleEntry1(1LL, inited);
    goto LABEL_9;
  }
  qword_1C00769A8 = (__int64)&VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead.Flink = &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
  v10 = operator new(0x20uLL, 0x30316956u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 5) = 66;
    *((_DWORD *)v10 + 6) = -1;
    VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = (struct DXGPUSHLOCK *)v10;
    qword_1C00769C8 = (__int64)&VIDMM_GLOBAL::_AdapterListHead;
    VIDMM_GLOBAL::_AdapterListHead = &VIDMM_GLOBAL::_AdapterListHead;
    Info.Name = (PCUNICODE_STRING)L"$&";
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetProcessMemory'::`2'::Descriptors;
    VIDMM_PARTITION::_PartitionTree = 0LL;
    *(_QWORD *)&Info.Version = 512LL;
    *(_QWORD *)&Info.CounterCount = 5LL;
    memset(&Info.Callback, 0, 24);
    v11 = PcwRegister(&GpuPerformanceCounterSetProcessMemory, &Info);
    v7 = v11;
    if ( v11 >= 0 )
    {
      *(_QWORD *)&v18.Version = 512LL;
      v18.Name = (PCUNICODE_STRING)&`InitRegistrationInformationGpuPerformanceCounterSetEngine'::`2'::Name;
      *(_QWORD *)&v18.CounterCount = 2LL;
      v18.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetEngine'::`2'::Descriptors;
      VIDMM_GLOBAL::PerfCounterSetEngineRegistered = 1;
      memset(&v18.Callback, 0, 24);
      v11 = PcwRegister(&GpuPerformanceCounterSetEngine, &v18);
      v7 = v11;
      if ( v11 >= 0 )
      {
        VIDMM_GLOBAL::PerfCounterSetProcessMemoryRegistered = 1;
        v19.Name = (PCUNICODE_STRING)L"$&";
        *(_QWORD *)&v19.Version = 512LL;
        v19.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetAdapterMemory'::`2'::Descriptors;
        *(_QWORD *)&v19.CounterCount = 3LL;
        memset(&v19.Callback, 0, 24);
        v11 = PcwRegister(&GpuPerformanceCounterSetAdapterMemory, &v19);
        v7 = v11;
        if ( v11 >= 0 )
        {
          VIDMM_GLOBAL::PerfCounterSetAdapterMemoryRegistered = 1;
          v20.Name = (PCUNICODE_STRING)L"02";
          *(_QWORD *)&v20.Version = 512LL;
          v20.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
          *(_QWORD *)&v20.CounterCount = 1LL;
          memset(&v20.Callback, 0, 24);
          v11 = PcwRegister(&GpuPerformanceCounterSetLocalAdapterMemory, &v20);
          v7 = v11;
          if ( v11 >= 0 )
          {
            VIDMM_GLOBAL::PerfCounterSetLocalAdapterMemoryRegistered = 1;
            v21.Name = (PCUNICODE_STRING)L"8:";
            *(_QWORD *)&v21.Version = 512LL;
            v21.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationGpuPerformanceCounterSetNonLocalAdapterMemory'::`2'::Descriptors;
            *(_QWORD *)&v21.CounterCount = 1LL;
            memset(&v21.Callback, 0, 24);
            v11 = PcwRegister(&GpuPerformanceCounterSetNonLocalAdapterMemory, &v21);
            v7 = v11;
            if ( v11 >= 0 )
            {
              VIDMM_GLOBAL::PerfCounterSetNonLocalAdapterMemoryRegistered = 1;
              VIDMM_GLOBAL::InitPhysicalHeap();
              if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
              {
                ExInitializeLookasideListEx(&g_VaRangeLookasideList, 0LL, 0LL, PagedPool, 0, 0x88uLL, '55iV', 0);
              }
              return v7;
            }
          }
        }
      }
    }
    WdLogSingleEntry1(1LL, v11);
    DxgkLogInternalTriageEvent(v12, 0x40000LL, v13);
    LiveDumpWithWdLogs = DxgCreateLiveDumpWithWdLogs(403LL, 2065LL, (int)v7, 0LL, 0LL, 0LL);
    if ( LiveDumpWithWdLogs >= 0 )
    {
      return v7;
    }
    WdLogSingleEntry1(1LL, LiveDumpWithWdLogs);
LABEL_9:
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9);
    return v7;
  }
  VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock = 0LL;
  WdLogSingleEntry1(1LL, -1073741801LL);
  DxgkLogInternalTriageEvent(v15, 0x40000LL, v16);
  return 3221225495LL;
}
