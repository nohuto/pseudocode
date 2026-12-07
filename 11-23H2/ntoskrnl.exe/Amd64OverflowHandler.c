/*
 * XREFs of Amd64OverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Amd64IsModifiedByBadActorInternal
 *     KeProfileInterruptWithSource
 *     KeQueryPerformanceCounter
 *     PoGetProcessorIdleAccounting
 */

__int64 (__fastcall **__fastcall Amd64OverflowHandler(__int64 a1))()
{
  unsigned __int64 v2; // rsi
  __int64 (__fastcall **result)(); // rax
  __int64 v4; // r14
  unsigned int i; // ebp
  unsigned int v6; // r12d
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 QuadPart; // r9
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r12d
  LARGE_INTEGER v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  bool v24; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+18h]
  unsigned int v26; // [rsp+98h] [rbp+20h]

  v24 = 0;
  LODWORD(v2) = 0x7FFFFFFF;
  result = &DefaultProfileInterface;
  if ( HalpProfileInterface == &DefaultProfileInterface )
  {
    v4 = HalpCounterStatus;
  }
  else
  {
    result = (__int64 (__fastcall **)())HalpCounterStatus;
    v4 = HalpCounterStatus + 8LL * HalpNumberOfCounters * KeGetPcr()->Prcb.Number;
  }
  for ( i = 0; i < Amd64NumberCounters; ++i )
  {
    result = *(__int64 (__fastcall ***)())(v4 + 8LL * i);
    if ( !*((_DWORD *)result + 6) )
    {
      v7 = *((unsigned int *)result + 8);
      v25 = *((_DWORD *)&Amd64PerfCounterRegisters + i);
      v6 = v25;
      v8 = __readmsr(v25);
      result = (__int64 (__fastcall **)())((((unsigned __int64)HIDWORD(v8) << 32) | (unsigned int)v8) & 0xFFFFFFFFFFFFLL);
      if ( (unsigned __int64)result < 0xFFFF80000001LL )
      {
        v26 = *((_DWORD *)&Amd64EventSelectRegisters + i);
        v9 = v26;
        v23 = __readmsr(v26);
        v10 = v23;
        __writemsr(v26, v23 & 0xFFFFFFFFFFAFFFFFuLL);
        if ( (_DWORD)v7 )
        {
          KeProfileInterruptWithSource(a1, v7);
          v20 = *(_QWORD *)(v4 + 8LL * i);
          LODWORD(v2) = *(_DWORD *)v20;
        }
        else
        {
          v21 = 0LL;
          PerformanceFrequency.QuadPart = 0LL;
          if ( HalpTimerProfilingCallback )
          {
            HalpTimerProfilingCallback(a1, (v23 & 0xFFFFFFFFFFAFFFFFuLL) >> 32, v7, 0LL);
          }
          else
          {
            KeProfileInterruptWithSource(a1, 0);
          }
          v12 = HalpProfileData;
          v13 = 32LL * KeGetPcr()->Prcb.Number;
          v14 = *(_DWORD *)(v13 + HalpProfileData + 24);
          if ( v14 )
          {
            v15 = *(_DWORD *)(v13 + HalpProfileData + 20);
            LODWORD(v2) = *(_DWORD *)(v13 + HalpProfileData + 16);
            if ( v15 )
            {
              v16 = v15 - 1;
              *(_DWORD *)(v13 + HalpProfileData + 20) = v16;
              if ( !v16 )
              {
                *(_DWORD *)(v13 + v12 + 20) = 0x2710 / v14;
                v17 = 0x2710 / v14;
                if ( !(0x2710 / v14) )
                {
                  *(_DWORD *)(v13 + v12 + 20) = 1;
                  v17 = 1;
                }
                PoGetProcessorIdleAccounting(&v21);
                if ( v21 == *(_QWORD *)(v13 + v12 + 8) )
                {
                  v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
                  v19 = HalpProfileData;
                  QuadPart = v18.QuadPart;
                  if ( v18.QuadPart != *(_QWORD *)(v13 + HalpProfileData) )
                  {
                    v2 = PerformanceFrequency.QuadPart
                       * (v17
                        * (unsigned int)v2
                        * (unsigned __int64)*(unsigned int *)(v13 + HalpProfileData + 24)
                        / (v18.QuadPart - *(_QWORD *)(v13 + HalpProfileData)))
                       / 0x989680;
                    if ( v2 >= 0x1000 )
                    {
                      if ( v2 > 0x7FFFFFFF )
                      {
                        LODWORD(v2) = 0x7FFFFFFF;
                      }
                    }
                    else
                    {
                      LODWORD(v2) = 4096;
                    }
                    *(_DWORD *)(v13 + HalpProfileData + 16) = v2;
                    *(LARGE_INTEGER *)(v13 + v19) = v18;
                  }
                }
                else
                {
                  *(_QWORD *)(v13 + v12 + 8) = v21;
                  *(LARGE_INTEGER *)(v13 + HalpProfileData) = KeQueryPerformanceCounter(0LL);
                }
                v6 = v25;
              }
            }
            else
            {
              *(_DWORD *)(v13 + HalpProfileData + 20) = 0x2710 / v14;
              if ( !(0x2710 / v14) )
              {
                *(_DWORD *)(v13 + v12 + 20) = 1;
              }
              PoGetProcessorIdleAccounting(&v21);
              *(_QWORD *)(v13 + v12 + 8) = v21;
              *(LARGE_INTEGER *)(v13 + HalpProfileData) = KeQueryPerformanceCounter(0LL);
            }
          }
          v20 = *(_QWORD *)(v4 + 8LL * i);
          v10 = v23;
          v9 = v26;
        }
        if ( i < 6 && *(_BYTE *)(*(_QWORD *)(v20 + 16) + 8LL) )
        {
          __writemsr(*((_DWORD *)&Amd64PerfCounterRegisters + i + 1), 0xFFFFuLL);
        }
        __writemsr(v6, -(__int64)(unsigned int)v2);
        __writemsr(v9, v10 | 0x500000);
        result = (__int64 (__fastcall **)())Amd64IsModifiedByBadActorInternal(i, v10, &v24, QuadPart);
        if ( v24 )
        {
          result = *(__int64 (__fastcall ***)())(v4 + 8LL * i);
          *((_BYTE *)result + 36) = 1;
        }
      }
    }
  }
  return result;
}
