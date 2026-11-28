/*
 * XREFs of SleepEx @ 0x18004A370
 * Callers:
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     Sleep @ 0x18004A360 (Sleep.c)
 *     sub_1800A964C @ 0x1800A964C (sub_1800A964C.c)
 *     sub_18012DBB0 @ 0x18012DBB0 (sub_18012DBB0.c)
 *     sub_18013BA68 @ 0x18013BA68 (sub_18013BA68.c)
 *     Beep @ 0x1801789C0 (Beep.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall SleepEx(DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v3; // rdi
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  DWORD result; // eax
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+20h] [rbp-58h] BYREF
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
