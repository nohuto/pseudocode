/*
 * XREFs of Controller_UpdateIdleTimeout
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 *     Controller_IdleTimeoutUpdateWorker
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_UpdateIdleTimeout(__int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // eax
  int v6; // [rsp+28h] [rbp-50h]
  int v7; // [rsp+28h] [rbp-50h]
  _DWORD v8[10]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*(_DWORD *)(a1 + 464) )
  {
    v8[3] = a2;
    v4 = *(_QWORD *)a1;
    v8[0] = 36;
    v8[5] = 2;
    v8[6] = 2;
    v8[8] = 2;
    v8[1] = 2;
    v8[2] = 5;
    v8[4] = 2;
    v8[7] = 2;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01023 + 368))(
           WdfDriverGlobals,
           v4,
           v8);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 576) = a2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = a2;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1 + 72),
          4u,
          4u,
          0x20u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v7);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = v5;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          4u,
          0x1Fu,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v6);
      }
      Controller_HwVerifierBreakIfEnabled(a1, 0LL, 0LL, 0x4000000LL, "Wake from Dx in S0 is missing (WDF)", 0LL, 0LL);
      *(_DWORD *)(a1 + 464) = 2;
    }
  }
}
