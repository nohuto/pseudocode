/*
 * XREFs of WPP_RECORDER_SF_ii
 * Callers:
 *     Command_HandleCommandRingStoppedEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_ii(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      41LL,
      (__int64 *)va,
      8LL,
      va1,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           7u,
           (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
           0x29u,
           va,
           8LL,
           va1,
           8LL,
           0LL);
}
