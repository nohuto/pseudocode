/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Ddd
 * Callers:
 *     ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 *     ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAXW4RitTimerRate@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_Ddd(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        char a10,
        ...)
{
  PVOID v10; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va, a10);
  v10 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               &a9,
               4LL,
               &a10,
               4LL,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v10, a5, MessageFlags, MessageGuid, MessageNumber, &a9, 4LL, &a10, 4LL, va, 4LL, 0LL);
  }
  return result;
}
