/*
 * XREFs of HUBDSM_ResettingPipeInUCXOnClientSyncResetPipe
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBSM_AddEvent
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Ld
 */

__int64 __fastcall HUBDSM_ResettingPipeInUCXOnClientSyncResetPipe(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rdx
  _QWORD *v4; // r8
  int v5; // eax
  _OWORD v7[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+60h] [rbp-18h]

  v1 = *(__int64 **)(a1 + 960);
  v8 = 0LL;
  memset(v7, 0, sizeof(v7));
  v2 = v1[57];
  LOWORD(v7[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, v2, v7);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
         WdfDriverGlobals,
         v1[54],
         0LL);
  *(_OWORD *)v3 = 0LL;
  *(_OWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  v4 = (_QWORD *)v1[207];
  if ( v4 )
  {
    *(_DWORD *)v3 = 40;
    *(_QWORD *)(v3 + 8) = *(_QWORD *)(*v1 + 248);
    *(_QWORD *)(v3 + 16) = v1[3];
    *(_QWORD *)(v3 + 24) = *v4;
    *(_DWORD *)(v3 + 32) = 1;
    v5 = HUBUCX_SubmitUcxIoctl(v1, 0x49103Fu);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ld(
        *(PVOID *)(v1[1] + 1432),
        (unsigned int)v5,
        5u,
        0x3Au,
        &WPP_e357673766b030573709eddce5304229_Traceguids,
        4788287,
        v5);
    }
  }
  else
  {
    *((_DWORD *)v1 + 391) = -2147482112;
    *((_DWORD *)v1 + 390) = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1[1] + 1432), 2u, 5u, 0x39u, &WPP_e357673766b030573709eddce5304229_Traceguids);
    }
    HUBSM_AddEvent((__int64)(v1 + 63), 4020);
  }
  return 1000LL;
}
