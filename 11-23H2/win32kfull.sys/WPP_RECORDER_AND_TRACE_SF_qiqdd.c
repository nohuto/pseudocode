/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qiqdd
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     DeferMessagesOnQueue
 *     DelQEntry
 *     MergeDeferredMessagesOfThreadOnQueue
 *     PostInputMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qiqdd(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        char a10,
        char a11,
        char a12,
        ...)
{
  PVOID v12; // rbp
  NTSTATUS result; // eax
  va_list va; // [rsp+F0h] [rbp+68h] BYREF

  va_start(va, a12);
  v12 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               &a9,
               8LL,
               &a10,
               8LL,
               &a11,
               8LL,
               &a12,
               4LL,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v12,
             4u,
             0x12u,
             MessageGuid,
             MessageNumber,
             &a9,
             8LL,
             &a10,
             8LL,
             &a11,
             8LL,
             &a12,
             4LL,
             va,
             4LL,
             0LL);
  }
  return result;
}
