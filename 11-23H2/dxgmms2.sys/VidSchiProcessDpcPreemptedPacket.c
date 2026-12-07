/*
 * XREFs of VidSchiProcessDpcPreemptedPacket
 * Callers:
 *     VidSchiProcessDpcDmaPacket
 * Callees:
 *     ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 *     ?VidSchiStartExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K@Z
 *     ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     VidSchiCompleteRewindPacket
 *     VidSchiFinishMeasuringPreemptionTime
 *     VidSchiProfilePerformanceTick
 *     VidSchiRewindPacket
 *     VidSchiSetTransferContextRunningTime
 *     VidSchiSignalRegisteredEvent
 */

LONG __fastcall VidSchiProcessDpcPreemptedPacket(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 v4; // rbp
  LARGE_INTEGER v5; // r13
  LARGE_INTEGER PerformanceCounter; // r15
  _QWORD *v7; // r12
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // r15d
  __int64 v13; // rcx
  _KEVENT *v14; // rcx
  LONG result; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v1 + 96);
  v4 = *(_QWORD *)(v3 + 24);
  *(_QWORD *)(a1 + 80) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 72) = 14;
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL) = SharedUserData.TickCountQuad;
    *(_DWORD *)(*(_QWORD *)(a1 + 56) + 52LL) = 14;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 1728), &LockHandle);
  PerformanceFrequency.QuadPart = 0LL;
  v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
  PerformanceCounter = v5;
  v7 = (_QWORD *)(*(_QWORD *)(v3 + 184) + 112LL * *(unsigned int *)(v3 + 196));
  memset(v7, 0, 0x70uLL);
  *(_DWORD *)(v3 + 196) = (*(_DWORD *)(v3 + 196) + 1) & (*(_DWORD *)(v3 + 192) - 1);
  if ( !v5.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v7[1] = PerformanceCounter.QuadPart;
  *(_DWORD *)v7 = 5;
  v8 = *(unsigned int *)(v3 + 1560);
  if ( v1 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8 * v8 + 1568), 0LL, v1) )
  {
    WdLogSingleEntry2(1LL, v4, v1);
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, __int64, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Context running queue is inconsistant",
      v4,
      v1,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v3 + 224) = v1;
  *(_DWORD *)(v3 + 1560) = ((_BYTE)v8 + 1) & 0xF;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    *(_QWORD *)(*(_QWORD *)(v9 + 88) + 168LL) = *(_QWORD *)(v9 + 112);
    v7[3] = *(_QWORD *)(v9 + 112);
    _InterlockedAdd((volatile signed __int32 *)(v9 + 128), 1u);
    VidSchiRewindPacket(v9, 1, 0, 1);
  }
  if ( (*(_DWORD *)(a1 + 92) & 0x200) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 812));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 728));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 2888));
  VidSchiStopExecutionTimeAtThisPriority(
    (struct _VIDSCH_NODE *)v3,
    *(_DWORD *)(v1 + 404),
    v5.QuadPart,
    PerformanceFrequency.QuadPart);
  v11 = *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1560) + 1568);
  if ( v11 )
  {
    VidSchiStartExecutionTimeAtThisPriority((struct _VIDSCH_NODE *)v3, *(_DWORD *)(v11 + 404), v5.QuadPart);
  }
  if ( *(int *)(v3 + 2872) > 0 )
  {
    RtlSetBitEx((PRTL_BITMAP_EX)(v4 + 488), *(unsigned __int16 *)(v3 + 4));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 788), 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(v1 + 184) &= ~8u;
    if ( (*(_DWORD *)(v1 + 184) & 0x20) != 0 )
    {
      *(_DWORD *)(v1 + 184) &= ~0x20u;
    }
    if ( (*(_DWORD *)(v1 + 184) & 0x10) != 0 )
    {
      *(_DWORD *)(v1 + 184) &= ~0x10u;
    }
    if ( (*(_DWORD *)(v1 + 184) & 0x40) != 0 )
    {
      *(_DWORD *)(v1 + 184) &= ~0x40u;
    }
    *(_DWORD *)(v1 + 184) &= ~2u;
    v12 = VidSchiCompleteRewindPacket(v1, 1);
    VidSchiSetTransferContextRunningTime(v1, 0LL, 1);
    --*(_DWORD *)(v3 + 4LL * *(unsigned int *)(v1 + 404) + 1776);
    v13 = *(unsigned int *)(v1 + 404);
    if ( !*(_DWORD *)(v3 + 4 * v13 + 1776) )
    {
      *(_DWORD *)(v3 + 1772) &= ~(1 << v13);
    }
    VidSchiFinishMeasuringPreemptionTime(v1);
  }
  else
  {
    v12 = 0;
  }
  v7[2] = *(_QWORD *)(a1 + 104);
  _m_prefetchw((const void *)(v3 + 96));
  while ( _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v3 + 96),
            *(_QWORD *)(a1 + 104),
            *(_QWORD *)(v3 + 96)) != *(_QWORD *)(a1 + 104) )
  {
    ;
  }
  if ( bTracingEnabled )
  {
    VidSchiAddGpuWorkEntry(*(struct _VIDSCH_CONTEXT **)(a1 + 48), 0LL, v10);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  VidSchiProfilePerformanceTick(11LL, v4, v3, 0LL, 0LL, 0LL, a1, 0LL);
  v14 = *(_KEVENT **)(a1 + 200);
  if ( v14 )
  {
    KeSetEvent(v14, 0, 0);
  }
  VidSchiSignalRegisteredEvent(v4, (_KEVENT **)(v1 + 376));
  VidSchiSignalRegisteredEvent(v4, (_KEVENT **)(v3 + 408));
  VidSchiSignalRegisteredEvent(v4, (_KEVENT **)(v4 + 1640));
  *(_QWORD *)(v1 + 352) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v1 + 320), 0, 0);
  *(_QWORD *)(v3 + 272) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 240), 0, 0);
  *(_QWORD *)(v4 + 1448) = SharedUserData.TickCountQuad;
  result = KeSetEvent((PRKEVENT)(v4 + 1416), 0, 0);
  if ( v12 )
  {
    *(_QWORD *)(v4 + 1224) = SharedUserData.TickCountQuad;
    return KeSetEvent((PRKEVENT)(v4 + 1192), 0, 0);
  }
  return result;
}
