/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdddddd
 * Callers:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     _anonymous_namespace_::xxxNormalizeRect
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qdddddd(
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
        char a12,
        char a13,
        char a14,
        ...)
{
  PVOID v14; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+128h] [rbp+87h] BYREF

  va_start(va, a14);
  v14 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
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
               &a12,
               4LL,
               &a13,
               4LL,
               &a14,
               4LL,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v14,
             5u,
             MessageFlags,
             MessageGuid,
             MessageNumber,
             &a9,
             8LL,
             &a10,
             4LL,
             &a11,
             4LL,
             &a12,
             4LL,
             &a13,
             4LL,
             &a14,
             4LL,
             va,
             4LL,
             0LL);
  }
  return result;
}
