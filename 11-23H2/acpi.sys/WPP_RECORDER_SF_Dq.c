/*
 * XREFs of WPP_RECORDER_SF_Dq
 * Callers:
 *     IrqArbAddAllocation
 *     IrqArbBacktrackAllocation
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Dq(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  __int64 v8; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x14u,
           (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           0LL);
}
