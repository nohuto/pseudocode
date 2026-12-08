/*
 * XREFs of HUBFDO_EvtIoInternalDeviceControlFromPDO
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_EvtIoInternalDeviceControlFromPDO(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 1256))(
         WdfDriverGlobals,
         a1,
         a3,
         a4);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v6,
         off_1C006A198);
  if ( a5 == 2228243 )
  {
    v12 = 0LL;
    v10 = 0LL;
    LOWORD(v10) = 40;
    v11 = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      &v10);
    *(_QWORD *)(v7 + 2584) = *(_QWORD *)(*(_QWORD *)(v11 + 24) + 8LL);
    *(_QWORD *)(v7 + 2528) = a2;
    return HUBSM_AddEvent(v7 + 1264, 2039);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v7 + 2520), 2u, 3u, 0x32u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, a5);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225473LL);
  }
}
