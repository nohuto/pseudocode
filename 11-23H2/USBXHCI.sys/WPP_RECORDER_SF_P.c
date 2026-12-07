/*
 * XREFs of WPP_RECORDER_SF_P
 * Callers:
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_RetrieveUrsData
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_P(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a4,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           4u,
           (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
           a4,
           va,
           8LL,
           0LL);
}
