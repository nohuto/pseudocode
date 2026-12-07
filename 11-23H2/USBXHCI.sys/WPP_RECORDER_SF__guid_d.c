/*
 * XREFs of WPP_RECORDER_SF__guid_d
 * Callers:
 *     Controller_ExecuteDSM
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF__guid_d(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  _DWORD v8[6]; // [rsp+50h] [rbp-18h] BYREF

  v8[0] = -1073741670;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64, __int64, _DWORD *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      259LL,
      a6,
      16LL,
      v8,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           4u,
           (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
           0x103u,
           a6,
           16LL,
           v8,
           4LL,
           0LL);
}
