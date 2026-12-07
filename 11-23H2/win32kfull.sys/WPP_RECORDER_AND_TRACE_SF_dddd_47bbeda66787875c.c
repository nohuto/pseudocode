/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dddd
 * Callers:
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxNormalizeRect
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_dddd(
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
               4LL,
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
             a5,
             MessageFlags,
             MessageGuid,
             MessageNumber,
             &a9,
             4LL,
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
