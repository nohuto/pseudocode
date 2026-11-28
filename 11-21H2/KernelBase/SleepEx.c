/*
 * XREFs of SleepEx @ 0x18002CFC0
 * Callers:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     Sleep @ 0x18002CFB0 (Sleep.c)
 *     BasepCopyThrottlingDelay @ 0x1800F8878 (BasepCopyThrottlingDelay.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180101FF8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1801180C8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     Beep @ 0x180144EA0 (Beep.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall SleepEx(DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v3; // rdi
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  DWORD result; // eax
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER DelayInterval; // [rsp+90h] [rbp+18h] BYREF

  v3 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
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
