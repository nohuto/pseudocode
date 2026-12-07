/*
 * XREFs of HUBUCX_PurgeDeviceIoForSuspendUsingUCXIoctl
 * Callers:
 *     HUBDSM_PurgingDeviceIoOnHubSuspendWhileWaitingForD0EntryOnHwWake
 *     HUBDSM_PurgingDeviceIoOnPrepareForHibernate
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBUCX_PurgeDeviceIoForSuspendUsingUCXIoctl(__int64 *a1)
{
  __int64 v2; // rax
  NTSTATUS result; // eax
  char v4[4]; // [rsp+28h] [rbp-10h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
         WdfDriverGlobals,
         a1[54],
         0LL);
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_DWORD *)v2 = 32;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(*a1 + 248);
  *(_QWORD *)(v2 + 16) = a1[3];
  *(_BYTE *)(v2 + 24) = 1;
  result = HUBUCX_SubmitUcxIoctl(a1, 0x49102Fu);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(a1[1] + 1432),
             2u,
             5u,
             0x44u,
             &WPP_e357673766b030573709eddce5304229_Traceguids,
             *(_DWORD *)v4);
  }
  return result;
}
