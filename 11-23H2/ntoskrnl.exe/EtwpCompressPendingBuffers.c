/*
 * XREFs of EtwpCompressPendingBuffers
 * Callers:
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 * Callees:
 *     EtwpCompleteBuffer
 *     EtwpCompressBuffer
 *     EtwpDequeueBufferPendingCompression
 *     EtwpRotateCompressionTargetIfNeeded
 *     EtwpWaitForBufferReferenceCount
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KeQueryPerformanceCounter
 */

signed __int32 __fastcall EtwpCompressPendingBuffers(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rbp
  LARGE_INTEGER PerformanceCounter; // rbx
  char *v4; // rsi
  LARGE_INTEGER v5; // rax
  __int64 v6; // rcx
  LONGLONG v7; // rax

  v1 = (_EX_RUNDOWN_REF *)(a1 + 1144);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1144), 0);
  EtwpRotateCompressionTargetIfNeeded(a1);
  while ( 1 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v4 = EtwpDequeueBufferPendingCompression(a1);
    if ( !v4 )
    {
      break;
    }
    if ( (unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() )
    {
      EtwpWaitForBufferReferenceCount((__int64)v4);
    }
    if ( *((int *)v4 + 3) > 0 || *((_DWORD *)v4 + 1) > 0x48u && *((_DWORD *)v4 + 2) > 0x48u )
    {
      if ( (int)EtwpCompressBuffer(a1, (__int64)v4) < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 252));
      }
      EtwpCompleteBuffer(a1, (__int64)v4);
      v5 = KeQueryPerformanceCounter(0LL);
      v6 = *(_QWORD *)(a1 + 1296);
      v7 = v5.QuadPart - PerformanceCounter.QuadPart;
      if ( v6 )
      {
        *(_QWORD *)(a1 + 1296) = (v7 + 4 * v6) / 5;
      }
      else
      {
        *(_QWORD *)(a1 + 1296) = v7;
      }
    }
    else
    {
      EtwpCompleteBuffer(a1, (__int64)v4);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  return KeAbPostRelease((ULONG_PTR)v1);
}
