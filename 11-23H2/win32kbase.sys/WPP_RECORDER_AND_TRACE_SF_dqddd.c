/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqddd
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_dqddd(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  RECORDER_LOG v8; // rdi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  __int64 v13; // [rsp+D8h] [rbp+50h] BYREF
  va_list va1; // [rsp+D8h] [rbp+50h]
  __int64 v15; // [rsp+E0h] [rbp+58h] BYREF
  va_list va2; // [rsp+E0h] [rbp+58h]
  __int64 v17; // [rsp+E8h] [rbp+60h] BYREF
  va_list va3; // [rsp+E8h] [rbp+60h]
  va_list va4; // [rsp+F0h] [rbp+68h] BYREF

  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v17 = va_arg(va4, _QWORD);
  v8 = gBaseLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
               16LL,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               8LL,
               (__int64 *)va2,
               4LL,
               (__int64 *)va3,
               4LL,
               va4,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             4u,
             4u,
             (LPGUID)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
             0x10u,
             va,
             4LL,
             va1,
             8LL,
             va2,
             4LL,
             va3,
             4LL,
             va4,
             4LL,
             0LL);
  }
  return result;
}
