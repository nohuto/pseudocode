/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ddd
 * Callers:
 *     ?HitTargetAndMonitorFromPoint@@YA_NUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_ddd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        int a8,
        ...)
{
  PVOID v8; // rsi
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
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
               MessageNumber,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               4LL,
               va2,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             5u,
             1u,
             (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
             MessageNumber,
             va,
             4LL,
             va1,
             4LL,
             va2,
             4LL,
             0LL);
  }
  return result;
}
