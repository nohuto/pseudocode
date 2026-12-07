/*
 * XREFs of WPP_RECORDER_SF_ddL
 * Callers:
 *     PnpiGrowResourceDescriptor
 *     PnpiGrowResourceList
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ddL(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, ...)
{
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0xEu,
           (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
           a4,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
