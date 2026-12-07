/*
 * XREFs of EtwTraceAcquiredExclusiveUserCrit
 * Callers:
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 * Callees:
 *     ?getInstance@UserCritTelemetry@@SAAEAV1@XZ
 *     ?SendUserCritSummary@UserCritTelemetry@@QEAAXXZ
 *     ?UpdateUserCritInfo@UserCritTelemetry@@QEAAX_KW4BucketType@1@@Z
 *     IsEtwUserCritEnabled
 *     McTemplateK0xqx_EtwWriteTransfer
 */

__int64 EtwTraceAcquiredExclusiveUserCrit()
{
  __int64 result; // rax
  __int64 v1; // rbx
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 v3; // rdi
  struct UserCritTelemetry *Instance; // rax
  LARGE_INTEGER *v5; // rax
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]

  result = IsEtwUserCritEnabled();
  if ( (_DWORD)result )
  {
    result = PsGetCurrentThreadWin32Thread();
    v1 = result;
    if ( result )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v3 = PerformanceCounter.QuadPart - *(_QWORD *)(v1 + 8);
      Instance = UserCritTelemetry::getInstance();
      UserCritTelemetry::UpdateUserCritInfo((__int64)Instance, v3, 0);
      v5 = (LARGE_INTEGER *)UserCritTelemetry::getInstance();
      UserCritTelemetry::SendUserCritSummary(v5);
      *(LARGE_INTEGER *)(v1 + 8) = PerformanceCounter;
      if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
        && (unsigned __int8)(byte_1C0279068 - 1) > 2u
        && (qword_1C0279050 & 0x200000010000000LL) != 0
        && (qword_1C0279058 & 0x200000010000000LL) == qword_1C0279058
        && (Microsoft_Windows_Win32kEnableBits & 0x800000) != 0 )
      {
        v8 = 1000000 * v3 / gliQpcFreq.QuadPart;
        McTemplateK0xqx_EtwWriteTransfer(
          gullUserCritAcquireToken,
          &AcquiredExclusiveUserCritEvent,
          v6,
          v3,
          v8,
          gullUserCritAcquireToken);
      }
      if ( v3 >= W32kEtwUserCritAcquireDelayTimeoutQPC
        && PerformanceCounter.QuadPart - W32KEtwUserCritAcquireDelayExLastTelemetryQPC >= W32KEtwUserCritTelemetryThrottleQPC )
      {
        if ( (Microsoft_Windows_Win32kEnableBits & 0x1000000000LL) != 0 )
        {
          LODWORD(v7) = 1000 * v3 / gliQpcFreq.QuadPart;
          McTemplateK0xqx_EtwWriteTransfer(
            gullUserCritAcquireToken,
            &AcquiredExclusiveUserCritTelemetryEvent,
            v6,
            v3,
            v7,
            gullUserCritAcquireToken);
        }
        W32KEtwUserCritAcquireDelayExLastTelemetryQPC = PerformanceCounter.QuadPart;
      }
      result = _InterlockedIncrement64(&gullUserCritAcquireToken);
      *(_QWORD *)(v1 + 16) = result;
    }
  }
  return result;
}
