/*
 * XREFs of WPP_RECORDER_SF_Dddd
 * Callers:
 *     HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Dddd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+70h] [rbp-18h] BYREF
  int v8; // [rsp+78h] [rbp-10h] BYREF
  __int64 v9; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  va_list va1; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  v7 = 0xFFFFFF;
  v8 = 49153;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, char *, __int64, int *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
      104LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      &v8,
      4LL,
      &v7,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
           0x68u,
           va,
           4LL,
           va1,
           4LL,
           &v8,
           4LL,
           &v7,
           4LL,
           0LL);
}
