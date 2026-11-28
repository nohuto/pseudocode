/*
 * XREFs of FsLibInitializeIoPerf @ 0x1C02A6DE8
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     FsLibPrintTimeInterval @ 0x1C003388C (FsLibPrintTimeInterval.c)
 *     RtlStringCchCatW @ 0x1C0036594 (RtlStringCchCatW.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     FsLibIoPerfRegistryUpdateConfig @ 0x1C01B33AC (FsLibIoPerfRegistryUpdateConfig.c)
 *     FsLibIoPerfInitializeBucketsInfo @ 0x1C02A71A4 (FsLibIoPerfInitializeBucketsInfo.c)
 */

void __fastcall FsLibInitializeIoPerf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        POOL_TYPE PoolType)
{
  __int64 *v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // ecx
  char *v11; // rax
  _OWORD *PoolWithTag; // rax
  ULONG ActiveProcessorCount; // eax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rcx
  size_t v21; // rdx
  NTSTRSAFE_PWSTR v22; // rcx
  size_t v23; // rdx
  NTSTRSAFE_PWSTR v24; // rcx
  size_t v25; // rdx
  _WORD *v26; // rax
  __int64 v27; // r8
  wchar_t *v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rax
  char *v31; // r8
  wchar_t v32; // r9
  wchar_t *v33; // rax
  void *v34; // rcx
  void *v35; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-A8h] BYREF
  wchar_t pszSrc[56]; // [rsp+30h] [rbp-98h] BYREF

  v8 = (__int64 *)&unk_1C00738E8;
  PerformanceFrequency.QuadPart = 0LL;
  v9 = 1;
  qword_1C00A8EF8 = MEMORY[0xFFFFF780000002E8];
  byte_1C00A8F01 = MEMORY[0xFFFFF780000003C6] != 0;
  while ( *v8 > 0 && FsLibIoPerfLatencyLevelsNs[v9 - 1] < *v8 )
  {
    ++v9;
    ++v8;
    if ( v9 >= 0xC )
    {
      v10 = 0;
      v11 = (char *)&xmmword_1C00739C0 + 8;
      while ( *((_DWORD *)v11 + 2) <= 2u && *((__int64 *)v11 - 1) >= 0 && *(__int64 *)v11 >= 0 )
      {
        ++v10;
        v11 += 24;
        if ( v10 >= 5 )
        {
          if ( byte_1C00A8F00
            || IoPerfRegistryConfig
            || MEMORY[0xFFFFF780000002E8] < 0x1C0000u
            || !MEMORY[0xFFFFF780000003C6] )
          {
            goto LABEL_39;
          }
          IoPerfGlobalContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1540, 0x5A0uLL, 0x4F49744Eu);
          PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x78uLL, 0x4F49744Eu);
          qword_1C00A8ED0 = (__int64)PoolWithTag;
          if ( IoPerfGlobalContext && PoolWithTag )
          {
            *PoolWithTag = xmmword_1C00739C0;
            PoolWithTag[1] = xmmword_1C00739D0;
            PoolWithTag[2] = xmmword_1C00739E0;
            PoolWithTag[3] = xmmword_1C00739F0;
            PoolWithTag[4] = xmmword_1C0073A00;
            PoolWithTag[5] = xmmword_1C0073A10;
            PoolWithTag[6] = xmmword_1C0073A20;
            *((_QWORD *)PoolWithTag + 14) = 0LL;
            KeQueryPerformanceCounter(&PerformanceFrequency);
            qword_1C00A8EE0 = PerformanceFrequency.QuadPart;
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            Tag = 1330213966;
            dword_1C00A8EDC = ActiveProcessorCount;
            v15 = 0;
            dword_1C00A8ED8 = 327710;
            qword_1C00A8EC8 = (__int64)NtfsIoPerfPostFileObjectLatency;
            v16 = 0;
            dword_1C00A8EEC = 0;
            do
            {
              v17 = FsLibIoPerfInitializeBucketsInfo(v14, v16++);
              v15 += *(_DWORD *)(v17 + 12);
            }
            while ( v16 < 0x1E );
            if ( (unsigned int)NumberOfBytes <= v15 )
              LODWORD(NumberOfBytes) = v15;
            memset(pszSrc, 0, 0x64uLL);
            v18 = 0LL;
            v19 = 11LL;
            do
            {
              v20 = FsLibIoPerfLatencyLevelsNs[v18];
              *(_QWORD *)((char *)&FsLibIoPerfLatencyLevelsQpc + v18 * 8) = qword_1C00A8EE0 * v20 / 1000000000;
              FsLibPrintTimeInterval(v20, 0, pszSrc);
              RtlStringCchCatW(v22, v21, pszSrc);
              RtlStringCchCatW(v24, v23, L", ");
              ++v18;
              --v19;
            }
            while ( v19 );
            v25 = 200LL;
            qword_1C00A8E98 = 0x7FFFFFFFFFFFFFFFLL;
            v26 = FsLibIoPerfLatencyLevelsStr;
            v27 = 200LL;
            do
            {
              if ( !*v26 )
                break;
              ++v26;
              --v27;
            }
            while ( v27 );
            v28 = (wchar_t *)(200 - v27);
            v29 = (200 - v27) & -(__int64)(v27 != 0);
            if ( v27 )
            {
              v28 = &FsLibIoPerfLatencyLevelsStr[v29];
              v25 = 200 - v29;
              if ( 200 != v29 )
              {
                v30 = 2147483646LL;
                v31 = (char *)((char *)L"> " - (char *)v28);
                do
                {
                  if ( !v30 )
                    break;
                  v32 = *(wchar_t *)((char *)v28 + (_QWORD)v31);
                  if ( !v32 )
                    break;
                  *v28 = v32;
                  --v30;
                  ++v28;
                  --v25;
                }
                while ( v25 );
              }
              v33 = v28 - 1;
              if ( v25 )
                v33 = v28;
              *v33 = 0;
            }
            RtlStringCchCatW(v28, v25, pszSrc);
            qword_1C00A8880 = 36000000000LL;
            qword_1C00A88B8 = 36000000000LL;
            qword_1C00A88C0 = KeQueryUnbiasedInterruptTime();
            qword_1C00A8888 = qword_1C00A88C0;
            FsLibIoPerfRegistryUpdateConfig();
            return;
          }
          v34 = (void *)_InterlockedExchange64(&IoPerfGlobalContext, 0LL);
          if ( v34 )
            ExFreePoolWithTag(v34, 0);
          v35 = (void *)_InterlockedExchange64(&qword_1C00A8ED0, 0LL);
          if ( v35 )
            ExFreePoolWithTag(v35, 0);
          goto LABEL_39;
        }
      }
      break;
    }
  }
LABEL_39:
  byte_1C00A8F02 = 1;
}
