/*
 * XREFs of WPP_RECORDER_SF_qDDDLi
 * Callers:
 *     PciLogDevicePendDStateTransition
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qDDDLi(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  _DWORD v9[4]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+F0h] [rbp+67h] BYREF
  va_list va; // [rsp+F0h] [rbp+67h]
  __int64 v12; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+F8h] [rbp+6Fh]
  __int64 v14; // [rsp+100h] [rbp+77h]
  va_list va2; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v14 = va_arg(va2, _QWORD);
  v9[0] = 1;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, _DWORD *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      57LL,
      &a6,
      8LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      v9,
      4LL,
      va2,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
           0x39u,
           &a6,
           8LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           v9,
           4LL,
           va2,
           8LL,
           0LL);
}
