/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qddd
 * Callers:
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qddd(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        int a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        char a10,
        char a11,
        ...)
{
  PVOID v11; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a11);
  v11 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               &a9,
               8LL,
               &a10,
               4LL,
               &a11,
               4LL,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v11,
             4u,
             MessageFlags,
             MessageGuid,
             MessageNumber,
             &a9,
             8LL,
             &a10,
             4LL,
             &a11,
             4LL,
             va,
             4LL,
             0LL);
  }
  return result;
}
