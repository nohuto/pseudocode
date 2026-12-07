/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ii
 * Callers:
 *     ?FindEntryByTime@@YAPEAUtagINPUTTRANSFORMENTRY@@PEAUtagINPUTTRANSFORMLIST@@PEAU1@_K@Z
 *     xxxInjectTouchInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_ii(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        UCHAR a5,
        int a6,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        ...)
{
  PVOID v9; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               &a9,
               8LL,
               va,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v9, a5, 0x14u, MessageGuid, MessageNumber, &a9, 8LL, va, 8LL, 0LL);
  }
  return result;
}
