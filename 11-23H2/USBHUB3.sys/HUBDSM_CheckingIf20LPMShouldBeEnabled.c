/*
 * XREFs of HUBDSM_CheckingIf20LPMShouldBeEnabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBUCX_ComputeUsb20HardwareLpmParameters
 *     HUBUCX_SubmitUcxIoctl
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_CheckingIf20LPMShouldBeEnabled(__int64 a1)
{
  __int64 *v1; // rbx
  _QWORD *v2; // rsi
  unsigned int v3; // edi
  int v4; // eax
  char v6[4]; // [rsp+28h] [rbp-10h]

  v1 = *(__int64 **)(a1 + 960);
  v2 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                   WdfDriverGlobals,
                   v1[54],
                   0LL);
  memset(v2, 0, 0x48uLL);
  if ( HUBUCX_ComputeUsb20HardwareLpmParameters((__int64)v1, (__int64)v2) )
  {
    *(_DWORD *)v2 = 72;
    v3 = 4089;
    v2[1] = *(_QWORD *)(*v1 + 248);
    v2[2] = v1[3];
    v4 = HUBUCX_SubmitUcxIoctl(v1, 0x491023u);
    if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = v4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v1[1] + 1432),
        2u,
        5u,
        0x21u,
        &WPP_e357673766b030573709eddce5304229_Traceguids,
        *(_DWORD *)v6);
    }
  }
  else
  {
    return 4061;
  }
  return v3;
}
