/*
 * XREFs of HalpTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpTimerGetInternalData
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiInsertQueueDpc
 */

__int64 HalpTimerDpcRoutine()
{
  __int64 v0; // rdi
  __int64 result; // rax
  ULONG_PTR v2; // rcx
  __int64 InternalData; // rax
  __int64 v4; // rax
  __int64 v5; // rsi
  signed __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned __int64 v9; // r11
  signed __int64 v10; // rax
  int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  signed __int32 v16[8]; // [rsp+0h] [rbp-38h] BYREF

  KeQueryPerformanceCounter(0LL);
  v0 = HalpAlwaysOnCounter;
  if ( HalpAlwaysOnCounter )
  {
    if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
    {
      InternalData = HalpTimerGetInternalData(HalpAlwaysOnCounter);
      v4 = (*(__int64 (__fastcall **)(__int64))(v0 + 112))(InternalData);
      v5 = *(_QWORD *)(v0 + 208);
      v6 = v4;
    }
    else
    {
      do
      {
        v5 = *(_QWORD *)(v0 + 208);
        do
        {
          v7 = *(_QWORD *)(v0 + 200);
          v8 = HalpTimerGetInternalData(v0);
          v9 = (*(__int64 (__fastcall **)(__int64))(v0 + 112))(v8);
          _InterlockedOr(v16, 0);
          v10 = *(_QWORD *)(v0 + 200);
        }
        while ( v7 != v10 );
      }
      while ( v5 != *(_QWORD *)(v0 + 208) );
      v11 = *(_DWORD *)(v0 + 220);
      if ( ((v7 ^ v9) & (1LL << ((unsigned __int8)v11 - 1))) != 0 )
      {
        if ( v11 == 64 )
        {
          v12 = -1LL;
        }
        else
        {
          v12 = (1LL << v11) - 1;
        }
        v13 = 0LL;
        if ( v11 != 64 )
        {
          v13 = 1LL << v11;
        }
        v14 = v7 & v12;
        v6 = v9 | v7 ^ v14;
        if ( v9 < v14 )
        {
          v6 += v13;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v6, v10);
      }
      else
      {
        if ( v11 == 64 )
        {
          v15 = -1LL;
        }
        else
        {
          v15 = (1LL << v11) - 1;
        }
        v6 = v9 | v7 & ~v15;
      }
    }
    if ( v5 + v6 < HalpTimerLastAlwaysOnCounterValue )
    {
      KeBugCheckEx(0x5Cu, 0x113uLL, 0x27uLL, v5 + v6, HalpTimerLastAlwaysOnCounterValue);
    }
    HalpTimerLastAlwaysOnCounterValue = v5 + v6;
  }
  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart - HalpTimerLastDpc;
  if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - HalpTimerLastDpc) >= 0x47868C00 )
  {
    result = KiProcessorBlock[0];
    v2 = _InterlockedExchange64((volatile __int64 *)(KiProcessorBlock[0] + 224), 0LL);
    if ( v2 )
    {
      result = KiInsertQueueDpc(
                 v2,
                 SharedUserData.SystemTime.LowPart,
                 HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                 0LL,
                 0);
    }
    HalpTimerLastDpc = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  return result;
}
