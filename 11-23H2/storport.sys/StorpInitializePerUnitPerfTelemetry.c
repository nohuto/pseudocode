/*
 * XREFs of StorpInitializePerUnitPerfTelemetry
 * Callers:
 *     StorpInitializeUnitTelemetry
 * Callees:
 *     McTemplateK0quuujjzssstzzxzxzxzx_EtwWriteTransfer
 *     RaidAllocatePool
 *     StorpInitializePerUnitIoSizeDistribution
 *     StorpUninitializePerUnitPerfTelemetry
 */

__int64 __fastcall StorpInitializePerUnitPerfTelemetry(__int64 a1)
{
  unsigned int v1; // edi
  PVOID Pool; // rax
  PVOID v4; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  void *v6; // r9
  bool v7; // zf
  int v9; // ecx
  int v10; // [rsp+78h] [rbp-50h]

  v1 = 0;
  *(_QWORD *)(a1 + 2296) = 0LL;
  *(_QWORD *)(a1 + 2320) = 0LL;
  *(_QWORD *)(a1 + 2304) = 0LL;
  *(_QWORD *)(a1 + 2328) = 0LL;
  *(_QWORD *)(a1 + 2336) = 0LL;
  *(_QWORD *)(a1 + 2368) = 0LL;
  *(_QWORD *)(a1 + 2376) = 0LL;
  *(_QWORD *)(a1 + 3248) = 0LL;
  *(_QWORD *)(a1 + 3256) = 0LL;
  *(_QWORD *)(a1 + 2216) = 0LL;
  *(_QWORD *)(a1 + 2224) = 0LL;
  *(_QWORD *)(a1 + 2232) = 0LL;
  *(_QWORD *)(a1 + 2240) = 0LL;
  *(_QWORD *)(a1 + 2248) = 0LL;
  *(_QWORD *)(a1 + 2256) = 0LL;
  *(_QWORD *)(a1 + 2264) = 0LL;
  *(_QWORD *)(a1 + 2272) = 0LL;
  *(_QWORD *)(a1 + 2280) = 0LL;
  *(_DWORD *)(a1 + 2288) = 0;
  if ( (_DWORD)Size && g_RaidNumberProcessors )
  {
    Pool = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             (unsigned int)Size,
             0x65546152u,
             *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 2296) = Pool;
    if ( Pool
      && (v4 = RaidAllocatePool(
                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                 (unsigned int)dword_1C0093578,
                 0x65546152u,
                 *(void **)(a1 + 8)),
          (*(_QWORD *)(a1 + 2320) = v4) != 0LL) )
    {
      if ( UseQPCTime )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v6 = *(void **)(a1 + 8);
      *(LARGE_INTEGER *)(a1 + 2312) = PerformanceCounter;
      *(_QWORD *)(a1 + 2336) = RaidAllocatePool(
                                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                 (unsigned int)dword_1C0093594,
                                 0x65546152u,
                                 v6);
      v7 = g_StorpTraceLoggingIoSizeDistributionEnabled == 0;
      *(_OWORD *)(a1 + 2344) = 0LL;
      *(_QWORD *)(a1 + 2360) = 0LL;
      if ( !v7 )
      {
        v9 = StorpInitializePerUnitIoSizeDistribution(a1);
        if ( v9 )
        {
          if ( (byte_1C0093A06 & 4) != 0 )
          {
            McTemplateK0quuujjzssstzzxzxzxzx_EtwWriteTransfer(
              a1 + 186,
              a1 + 169,
              a1 + 160,
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
              *(_BYTE *)(a1 + 96),
              *(_BYTE *)(a1 + 97),
              *(_BYTE *)(a1 + 98),
              a1 + 2024,
              *(_QWORD *)(a1 + 24) + 5000LL,
              *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4656LL),
              (const char *)(a1 + 160),
              (const char *)(a1 + 169),
              (const char *)(a1 + 186),
              *(_BYTE *)(a1 + 450) & 1,
              L"Initializing IO size distribution telemetry failed.",
              v10,
              v9);
          }
        }
        else
        {
          return 0;
        }
      }
    }
    else
    {
      v1 = -1073741801;
      StorpUninitializePerUnitPerfTelemetry((_QWORD *)a1);
    }
  }
  return v1;
}
