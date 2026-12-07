/*
 * XREFs of HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 * Callers:
 *     HUBDSM_UpdatingDeviceExitLatencyInTheControllerAfterIncreasingExitLatency
 * Callees:
 *     _guard_dispatch_icall
 *     HUBSM_AddEvent
 *     HUBUCX_SubmitUcxIoctl
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

int __fastcall HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl(__int64 *a1)
{
  unsigned int v1; // edx
  unsigned __int16 *v2; // rsi
  _UNKNOWN **v4; // rax
  _DWORD *v5; // rbx
  int v6; // edx
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+28h] [rbp-20h]
  char v10[4]; // [rsp+30h] [rbp-18h]

  v1 = *((_DWORD *)a1 + 648);
  v2 = (unsigned __int16 *)a1 + 1109;
  if ( v1 && *v2 > v1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = *((_DWORD *)a1 + 648);
      *(_DWORD *)v8 = *v2;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 1432),
        2u,
        5u,
        0x23u,
        &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
        *(_DWORD *)v8,
        *(_DWORD *)v10);
    }
    LODWORD(v4) = HUBSM_AddEvent((__int64)(a1 + 64), 4024);
  }
  else
  {
    v5 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                     WdfDriverGlobals,
                     a1[55],
                     0LL);
    memset(v5, 0, 0x48uLL);
    v5[6] |= 4u;
    *v5 = 72;
    *((_QWORD *)v5 + 1) = *(_QWORD *)(*a1 + 248);
    *((_QWORD *)v5 + 2) = a1[3];
    v5[12] = *v2;
    LODWORD(v4) = HUBUCX_SubmitUcxIoctl(a1, 0x491023u);
    v6 = (int)v4;
    if ( (int)v4 < 0 )
    {
      v4 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v9 = v6;
        LODWORD(v4) = WPP_RECORDER_SF_d(
                        *(PVOID *)(a1[1] + 1432),
                        2u,
                        5u,
                        0x24u,
                        &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
                        *(_DWORD *)v9);
      }
    }
  }
  return (int)v4;
}
