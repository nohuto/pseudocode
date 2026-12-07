/*
 * XREFs of Controller_IdleTimeoutUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_UpdateIdleTimeout
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_IdleTimeoutUpdateWorker(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _UNKNOWN **v3; // rax
  int v5; // [rsp+28h] [rbp-10h]

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v1,
         off_14006F310);
  Controller_UpdateIdleTimeout(v2, 1);
  v3 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 1;
    LODWORD(v3) = WPP_RECORDER_SF_d(
                    *(PVOID *)(v2 + 72),
                    2u,
                    4u,
                    0x1Fu,
                    (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
                    v5);
  }
  return (int)v3;
}
