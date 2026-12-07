/*
 * XREFs of WPP_RECORDER_SF_DDDddii
 * Callers:
 *     PciQuerySecureDeviceBootConfiguration
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDDddii(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  __int64 v12; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v14; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v16; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  va_list va3; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      va3,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           2u,
           (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
