/*
 * XREFs of HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 * Callers:
 *     HUBDSM_UpdatingDeviceExitLatencyInTheControllerAfterIncreasingExitLatency
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBSM_AddEvent
 *     HUBUCX_SubmitUcxIoctl
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

int __fastcall HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl(__int64 a1)
{
  unsigned int v1; // edx
  _UNKNOWN **v3; // rax
  _DWORD *v4; // rbx
  int v5; // edx
  char v7[4]; // [rsp+28h] [rbp-20h]
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 2584);
  if ( v1 && *(unsigned __int16 *)(a1 + 2210) > v1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = *(_DWORD *)(a1 + 2584);
      *(_DWORD *)v7 = *(unsigned __int16 *)(a1 + 2210);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x22u,
        &WPP_e357673766b030573709eddce5304229_Traceguids,
        *(_DWORD *)v7,
        *(_DWORD *)v9);
    }
    LODWORD(v3) = HUBSM_AddEvent(a1 + 504, 4024);
  }
  else
  {
    v4 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a1 + 432),
                     0LL);
    memset(v4, 0, 0x48uLL);
    v4[6] |= 4u;
    *v4 = 72;
    *((_QWORD *)v4 + 1) = *(_QWORD *)(*(_QWORD *)a1 + 248LL);
    *((_QWORD *)v4 + 2) = *(_QWORD *)(a1 + 24);
    v4[12] = *(unsigned __int16 *)(a1 + 2210);
    LODWORD(v3) = HUBUCX_SubmitUcxIoctl((__int64 *)a1, 0x491023u);
    v5 = (int)v3;
    if ( (int)v3 < 0 )
    {
      v3 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = v5;
        LODWORD(v3) = WPP_RECORDER_SF_d(
                        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                        2u,
                        5u,
                        0x23u,
                        &WPP_e357673766b030573709eddce5304229_Traceguids,
                        *(_DWORD *)v8);
      }
    }
  }
  return (int)v3;
}
