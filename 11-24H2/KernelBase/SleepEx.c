/*
 * XREFs of SleepEx @ 0x18008CC10
 * Callers:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18001FCA8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     BasepCopyThrottlingDelay @ 0x18008CB64 (BasepCopyThrottlingDelay.c)
 *     Sleep @ 0x1800C2E70 (Sleep.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180103298 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     Beep @ 0x18018C0D0 (Beep.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall SleepEx(DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v3; // rdi
  NTSTATUS v4; // eax
  NTSTATUS v5; // esi
  DWORD result; // eax
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+20h] [rbp-68h] BYREF
  LARGE_INTEGER DelayInterval; // [rsp+A0h] [rbp+18h] BYREF

  v3 = dwMilliseconds;
  DelayInterval.QuadPart = 0LL;
  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  if ( (_DWORD)v3 == -1 )
    DelayInterval.QuadPart = 0x8000000000000000uLL;
  else
    DelayInterval.QuadPart = -10000 * v3;
  do
  {
    v4 = RtlDelayExecution(bAlertable, &DelayInterval);
    v5 = v4;
  }
  while ( bAlertable && v4 == 257 );
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  result = 192;
  if ( v5 != 192 )
    return 0;
  return result;
}
