/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqd
 * Callers:
 *     NtUserSendInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_dqd(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  PVOID v8; // rdi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  __int64 v13; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v8 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
               13LL,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               8LL,
               va2,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             4u,
             0x14u,
             (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
             0xDu,
             va,
             4LL,
             va1,
             8LL,
             va2,
             4LL,
             0LL);
  }
  return result;
}
