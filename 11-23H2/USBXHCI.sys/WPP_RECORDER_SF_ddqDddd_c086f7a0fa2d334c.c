/*
 * XREFs of WPP_RECORDER_SF_ddqDddd
 * Callers:
 *     XilCoreCommonBuffer_AllocateBuffers
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ddqDddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  __int64 v10; // [rsp+F8h] [rbp+67h] BYREF
  va_list va; // [rsp+F8h] [rbp+67h]
  __int64 v12; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+6Fh]
  __int64 v14; // [rsp+108h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+77h]
  va_list va3; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
      14LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           8u,
           (LPGUID)&WPP_eecfbef36d1a35cfffa7ec1ff8c060f3_Traceguids,
           0xEu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
