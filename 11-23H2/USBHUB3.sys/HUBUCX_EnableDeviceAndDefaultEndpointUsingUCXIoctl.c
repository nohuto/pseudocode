/*
 * XREFs of HUBUCX_EnableDeviceAndDefaultEndpointUsingUCXIoctl
 * Callers:
 *     HUBDSM_EnablingDeviceInUCXFor30
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBUCX_EnableDeviceAndDefaultEndpointUsingUCXIoctl(__int64 *a1)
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
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_DWORD *)v2 = 40;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(*a1 + 248);
  *(_QWORD *)(v2 + 16) = a1[3];
  *(_QWORD *)(v2 + 24) = a1[11];
  result = HUBUCX_SubmitUcxIoctl(a1, 0x491017u);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(a1[1] + 1432),
             2u,
             5u,
             0x1Du,
             &WPP_e357673766b030573709eddce5304229_Traceguids,
             *(_DWORD *)v4);
  }
  return result;
}
