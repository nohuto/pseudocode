/*
 * XREFs of Controller_IdleTimeoutUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_UpdateIdleTimeout
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_IdleTimeoutUpdateWorker(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  int v3; // ebx
  _UNKNOWN **v4; // rax
  char v6[4]; // [rsp+28h] [rbp-10h]

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v1,
         off_1C0065428);
  v3 = (_mm_srli_si128(*(__m128i *)(v2 + 336), 8).m128i_u32[0] & 0x200000) != 0LL ? 1000 : 1;
  Controller_UpdateIdleTimeout(v2, v3);
  v4 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v3;
    LODWORD(v4) = WPP_RECORDER_SF_d(
                    *(PVOID *)(v2 + 72),
                    2u,
                    4u,
                    0x1Eu,
                    (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                    *(_DWORD *)v6);
  }
  return (int)v4;
}
