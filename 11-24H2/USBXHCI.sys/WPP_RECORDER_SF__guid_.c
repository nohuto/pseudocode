/*
 * XREFs of WPP_RECORDER_SF__guid_
 * Callers:
 *     Controller_UcxEvtQueryUsbCapability
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF__guid_(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, __int64 a6)
{
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      a4,
      a6,
      16LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
           a4,
           a6,
           16LL,
           0LL);
}
