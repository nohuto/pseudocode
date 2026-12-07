/*
 * XREFs of RtlpHpHeapCreate
 * Callers:
 *     RtlCreateHeap
 *     RtlpHpMetadataHeapCreate
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapInterceptorIndex
 *     RtlpHeapLogRangeCreate
 *     RtlpHpEnvQueryProcessorCount
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpLfhContextInitialize
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegContextReserve
 *     RtlpHpVsContextInitialize
 *     RtlpLogHeapCreateEvent
 */

__int64 __fastcall RtlpHpHeapCreate(unsigned int a1, unsigned __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v7; // rbx
  int ProcessorCount; // r14d
  signed __int32 v9; // eax
  volatile signed __int64 *v10; // rax
  __int128 v11; // xmm0
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned int v15; // r12d
  unsigned int v16; // edx
  _BYTE *v17; // rcx
  unsigned __int8 *v18; // rsi
  _BYTE *v19; // rcx
  int v21; // [rsp+28h] [rbp-39h]
  __int128 v22; // [rsp+58h] [rbp-9h] BYREF
  __int128 v23; // [rsp+68h] [rbp+7h] BYREF
  __int64 (__fastcall *v24)(); // [rsp+78h] [rbp+17h]
  __int64 (__fastcall *v25)(); // [rsp+80h] [rbp+1Fh]
  __int64 (__fastcall *v26)(); // [rsp+88h] [rbp+27h]
  __int64 v27; // [rsp+D0h] [rbp+6Fh]

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL || (int)RtlpHpRegisterEnvironment(a4, 1) < 0 )
  {
    return 0LL;
  }
  ProcessorCount = dword_18018826C;
  if ( !dword_18018826C )
  {
    ProcessorCount = RtlpHpEnvQueryProcessorCount();
    v9 = _InterlockedCompareExchange(&dword_18018826C, ProcessorCount, 0);
    if ( v9 )
    {
      ProcessorCount = v9;
    }
  }
  v22 = *a4;
  v10 = RtlpHpHeapAllocate(a1, ProcessorCount, &v22);
  v27 = (__int64)v10;
  v7 = (__int64)v10;
  if ( v10 )
  {
    v11 = *a4;
    *((_DWORD *)v10 + 4) = -571548178;
    v12 = 0;
    *((_DWORD *)v10 + 5) = a1;
    *(_OWORD *)v10 = v11;
    if ( BYTE1(*(_QWORD *)a4) >= 2u && BYTE1(*(_QWORD *)a4) < 5u )
    {
      v12 = 16;
      if ( (*((_BYTE *)v10 + 30) & 1) == 0 )
      {
        v13 = *((_QWORD *)v10 + 30);
        v14 = *((_QWORD *)v10 + 31);
        if ( v13 > v14 && v13 - v14 >= 0x100000 && v14 - v7 <= 0x100000 )
        {
          v12 = 48;
        }
      }
    }
    v15 = v12 | 4;
    if ( (a1 & 0x4000000) == 0 )
    {
      v15 = v12;
    }
    v22 = v11;
    RtlpHpSegContextInitialize(
      (__int64 *)(v7 + 320),
      0x100000u,
      v7,
      v7 + 896,
      v7 + 704,
      v7 + 128,
      (_WORD *)(v7 + 160),
      &v22,
      v15);
    v16 = v15;
    if ( BYTE1(*(_QWORD *)a4) >= 2u && BYTE1(*(_QWORD *)a4) < 5u )
    {
      v16 = v15 & 0xFFFFFFDF;
    }
    v22 = *a4;
    RtlpHpSegContextInitialize(
      (__int64 *)(v7 + 512),
      0x1000000u,
      v7,
      0LL,
      0LL,
      v7 + 128,
      (_WORD *)(v7 + 176),
      &v22,
      v16);
    *(_QWORD *)(v7 + 72) = 0LL;
    *(_QWORD *)(v7 + 80) = 0LL;
    *(_QWORD *)(v7 + 224) = 0LL;
    *(_QWORD *)(v7 + 64) = 0LL;
    if ( (*(_DWORD *)(v7 + 20) & 0x20000000) != 0 )
    {
      *(_DWORD *)(v7 + 24) = (unsigned __int16)RtlpGetHeapInterceptorIndex((__int64 (__fastcall *)())RtlpStackTraceDatabaseLogPrefix);
    }
    v26 = 0LL;
    *(_QWORD *)&v23 = RtlpHpSegVsAllocate;
    *((_QWORD *)&v23 + 1) = RtlpHpSegLfhVsFree;
    v24 = RtlpHpSegLfhVsCommit;
    v25 = RtlpHpSegLfhVsDecommit;
    RtlpHpVsContextInitialize(v7 + 704, v7 + 320, &v23, *(_DWORD *)a4 & 1, v21, (_DWORD *)&qword_18018C358 + 1);
    *(_QWORD *)&v23 = RtlpHpSegLfhAllocate;
    *((_QWORD *)&v23 + 1) = RtlpHpSegLfhVsFree;
    v24 = RtlpHpSegLfhVsCommit;
    v25 = RtlpHpSegLfhVsDecommit;
    v26 = RtlpHpSegLfhExtendContext;
    RtlpHpLfhContextInitialize(
      v7 + 896,
      v7 + 320,
      ProcessorCount,
      *(_DWORD *)a4 & 1,
      (__int64)&v23,
      v7 + 128,
      &qword_18018C358);
    *(_QWORD *)(v7 + 112) = 0LL;
    if ( (int)RtlpHpSegContextReserve((_BYTE *)(v7 + 320), a2, a3) >= 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v17 = (char *)NtCurrentPeb()->SharedData + 558;
      }
      else
      {
        v17 = (_BYTE *)(&SharedUserData + 904);
      }
      if ( *v17 )
      {
        RtlpHeapLogRangeCreate(v7, *(_QWORD *)(v7 + 248) - v7, a1);
      }
      v18 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v19 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v19 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v19 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v18 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        RtlpLogHeapCreateEvent(v7, a1, *(_QWORD *)(v7 + 248) - v7, *(_QWORD *)(v7 + 240) - v7, *v18);
      }
    }
    else
    {
      v7 = 0LL;
      RtlpHpHeapDestroy(v27);
    }
  }
  else
  {
    RtlpHpRegisterEnvironment(a4, 0);
  }
  return v7;
}
