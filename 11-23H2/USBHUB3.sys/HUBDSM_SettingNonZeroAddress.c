/*
 * XREFs of HUBDSM_SettingNonZeroAddress
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_SettingNonZeroAddress(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rax
  int v3; // eax
  char v5[4]; // [rsp+28h] [rbp-10h]

  v1 = *(__int64 **)(a1 + 960);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
         WdfDriverGlobals,
         v1[54],
         0LL);
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_DWORD *)v2 = 32;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(*v1 + 248);
  *(_QWORD *)(v2 + 16) = v1[3];
  v3 = HUBUCX_SubmitUcxIoctl(v1, 0x49101Fu);
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v3;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v1[1] + 1432),
      2u,
      5u,
      0x1Eu,
      &WPP_e357673766b030573709eddce5304229_Traceguids,
      *(_DWORD *)v5);
  }
  return 1000LL;
}
