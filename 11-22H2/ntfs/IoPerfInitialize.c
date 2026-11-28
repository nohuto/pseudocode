/*
 * XREFs of IoPerfInitialize @ 0x1C02B522C
 * Callers:
 *     NtfsInitializeIoPerf @ 0x1C02B573C (NtfsInitializeIoPerf.c)
 * Callees:
 *     IoPerfRegistryUpdateConfig @ 0x1C01B78B4 (IoPerfRegistryUpdateConfig.c)
 *     ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x1C02B0A08 (-IoPerfCleanupLatencyInfo@@YAXXZ.c)
 *     ?IoPerfInitializeSleepDetection@@YAXXZ @ 0x1C02B5078 (-IoPerfInitializeSleepDetection@@YAXXZ.c)
 *     ?IoPerfInitializeLatencyInfo@@YAEPEB_JGW4_POOL_TYPE@@K@Z @ 0x1C02B510C (-IoPerfInitializeLatencyInfo@@YAEPEB_JGW4_POOL_TYPE@@K@Z.c)
 *     ?IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHK@Z @ 0x1C02B54D8 (-IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHK@Z.c)
 */

void __fastcall IoPerfInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        enum _POOL_TYPE a10)
{
  __int64 *v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  char *v14; // rax
  __int64 v15; // rdx
  const __int64 *v16; // rcx
  unsigned __int8 v17; // al
  __int64 v18; // rcx
  ULONG ActiveProcessorCount; // eax
  const int *v20; // rcx
  unsigned int v21; // edi
  struct _IO_PERF_BUCKETS_INFO *v22; // rax
  void *v23; // rcx
  void *v24; // rcx

  v10 = (__int64 *)&unk_1C00762C8;
  v11 = 1;
  qword_1C00ACEF8 = MEMORY[0xFFFFF780000002E8];
  byte_1C00ACF01 = MEMORY[0xFFFFF780000003C6] != 0;
  v12 = 0;
  while ( *v10 > 0 && DefaultIoPerfLatencyLevelsNs[v11 - 1] < *v10 )
  {
    ++v11;
    ++v10;
    if ( v11 >= 0x10 )
    {
      v13 = 0;
      v14 = (char *)&xmmword_1C0076340 + 8;
      while ( *((_DWORD *)v14 + 2) <= 2u && *((__int64 *)v14 - 1) >= 0 && *(__int64 *)v14 >= 0 )
      {
        ++v13;
        v14 += 24;
        if ( v13 >= 5 )
        {
          if ( byte_1C00ACF00
            || IoPerfRegistryConfig
            || MEMORY[0xFFFFF780000002E8] < 0x20000u
            || !MEMORY[0xFFFFF780000003C6] )
          {
            goto LABEL_27;
          }
          IoPerfGlobalContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1540, 0x5A0uLL, 0x4F49744Eu);
          qword_1C00ACEC8 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(a10 | 0x400), 0x78uLL, 0x4F49744Eu);
          v17 = IoPerfInitializeLatencyInfo(v16, v15, a10);
          if ( IoPerfGlobalContext && (v18 = qword_1C00ACEC8) != 0 && v17 )
          {
            *(_OWORD *)qword_1C00ACEC8 = xmmword_1C0076340;
            *(_OWORD *)(v18 + 16) = xmmword_1C0076350;
            *(_OWORD *)(v18 + 32) = xmmword_1C0076360;
            *(_OWORD *)(v18 + 48) = xmmword_1C0076370;
            *(_OWORD *)(v18 + 64) = xmmword_1C0076380;
            *(_OWORD *)(v18 + 80) = xmmword_1C0076390;
            *(_OWORD *)(v18 + 96) = xmmword_1C00763A0;
            *(_QWORD *)(v18 + 112) = 0LL;
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            dword_1C00ACED8 = 327710;
            dword_1C00ACEDC = ActiveProcessorCount;
            dword_1C00ACEEC = 0;
            qword_1C00ACED0 = (__int64)NtfsIoTypeStringMap;
            Tag = 1330213966;
            ExInitializeResourceLite(&stru_1C00ACF08);
            byte_1C00ACF70 = 1;
            qword_1C00ACF80 = (__int64)&qword_1C00ACF78;
            v21 = 0;
            qword_1C00ACF78 = (__int64)&qword_1C00ACF78;
            qword_1C00ACF90 = (__int64)&qword_1C00ACF88;
            qword_1C00ACF88 = (__int64)&qword_1C00ACF88;
            do
            {
              v22 = IoPerfInitializeBucketsInfo(v20, v21++);
              v12 += *((_DWORD *)v22 + 3);
            }
            while ( v21 < 0x1E );
            if ( (unsigned int)NumberOfBytes <= v12 )
              LODWORD(NumberOfBytes) = v12;
            qword_1C00AC860 = 3000000000LL;
            qword_1C00AC8A0 = 36000000000LL;
            qword_1C00AC8A8 = KeQueryUnbiasedInterruptTime();
            qword_1C00AC868 = qword_1C00AC8A8;
            IoPerfInitializeSleepDetection();
            IoPerfRegistryUpdateConfig();
          }
          else
          {
            byte_1C00ACF02 = 1;
            IoPerfCleanupLatencyInfo();
            v23 = (void *)_InterlockedExchange64(&IoPerfGlobalContext, 0LL);
            if ( v23 )
              ExFreePoolWithTag(v23, 0);
            v24 = (void *)_InterlockedExchange64(&qword_1C00ACEC8, 0LL);
            if ( v24 )
              ExFreePoolWithTag(v24, 0);
          }
          return;
        }
      }
      break;
    }
  }
LABEL_27:
  byte_1C00ACF02 = 1;
}
