/*
 * XREFs of Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_UpdateIdleTimeout
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_UpdateIdleTimeoutOnControllerFDOD0Entry(__int64 a1)
{
  _UNKNOWN **v2; // rax
  int v4; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 420) <= 2u && !*(_DWORD *)(a1 + 464) && *(_DWORD *)(a1 + 576) != 10000 )
  {
    Controller_UpdateIdleTimeout(a1, 10000);
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 10000;
      LODWORD(v2) = WPP_RECORDER_SF_d(
                      *(PVOID *)(a1 + 72),
                      2u,
                      4u,
                      0x1Du,
                      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                      v4);
    }
  }
  return (int)v2;
}
