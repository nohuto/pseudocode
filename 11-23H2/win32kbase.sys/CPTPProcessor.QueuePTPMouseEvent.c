/*
 * XREFs of ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

char __fastcall CPTPProcessor::QueuePTPMouseEvent(
        LARGE_INTEGER *this,
        struct tagPOINT a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7,
        const struct tagUIPI_INFO_INT *a8)
{
  LONG x; // edi
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // si
  LARGE_INTEGER PerformanceCounter; // rax
  int *QuadPart; // rcx
  unsigned __int64 v18; // rdx
  LARGE_INTEGER v19; // xmm1_8
  int v20; // eax
  _BYTE v22[20]; // [rsp+20h] [rbp-48h]
  LONG y; // [rsp+7Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  v12 = SGDGetUserSessionState(this);
  RIMLockExclusive((PULONG_PTR)(v12 + 3600));
  if ( *(_DWORD *)this[312].QuadPart < 0x40u )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QuadPart = (int *)this[311].QuadPart;
    v15 = 1;
    this[308] = PerformanceCounter;
    *QuadPart = ((unsigned __int8)*QuadPart + 1) & 0x3F;
    *(_DWORD *)v22 = 0x800000;
    v18 = SGDGetUserSessionState(QuadPart) + 3616 + ((unsigned __int64)*(unsigned int *)this[311].QuadPart << 7);
    *(LARGE_INTEGER *)v18 = this[67];
    *(_QWORD *)(v18 + 40) = a5;
    *(_QWORD *)(v18 + 48) = a6;
    *(_QWORD *)(v18 + 32) = a4;
    *(_OWORD *)(v18 + 56) = *(_OWORD *)&this[304].LowPart;
    *(_OWORD *)(v18 + 72) = *(_OWORD *)&this[306].LowPart;
    *(_OWORD *)(v18 + 88) = *(_OWORD *)&this[308].LowPart;
    v19 = this[310];
    *(_DWORD *)(v18 + 112) = a7;
    *(LARGE_INTEGER *)(v18 + 104) = v19;
    v20 = *((_DWORD *)a8 + 2);
    *(_QWORD *)(v18 + 116) = *(_QWORD *)a8;
    *(_DWORD *)(v18 + 124) = v20;
    *(_OWORD *)&v22[4] = 0LL;
    *(_OWORD *)(v18 + 8) = *(_OWORD *)v22;
    *(_QWORD *)(v18 + 24) = 0LL;
    if ( (a3 & 2) != 0 )
    {
      *(_WORD *)(v18 + 12) |= 1u;
    }
    else
    {
      switch ( a3 )
      {
        case 4:
          *(_WORD *)(v18 + 12) |= 2u;
          goto LABEL_6;
        case 8:
          *(_WORD *)(v18 + 12) |= 4u;
          goto LABEL_6;
        case 16:
          *(_WORD *)(v18 + 12) |= 8u;
          goto LABEL_6;
      }
    }
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(v18 + 24) = y;
      *(_DWORD *)(v18 + 20) = x;
LABEL_16:
      ++*(_DWORD *)this[312].QuadPart;
      goto LABEL_17;
    }
LABEL_6:
    if ( *(_DWORD *)(v18 + 20) || *(_DWORD *)(v18 + 24) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1313);
    }
    goto LABEL_16;
  }
  v14 = SGDGetUserSessionState(v13);
  ++*(_DWORD *)(v14 + 11912);
  InputTraceLogging::Mouse::DropInput(a4, 6LL);
  v15 = 0;
LABEL_17:
  *(_QWORD *)(v12 + 3608) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 3600), 0);
  KeLeaveCriticalRegion();
  return v15;
}
