/*
 * XREFs of Controller_GetTransportCharacteristics @ 0x1C001A8E8
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0010B60 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C001BD64 (WPP_RECORDER_SF_Dii.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetTransportCharacteristics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  char v8; // al
  int v9; // edx
  int v10; // r8d
  int v11; // [rsp+20h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]

  v4 = a2;
  LODWORD(v14) = 0;
  v13 = 0LL;
  v12 = 0LL;
  if ( !*(_QWORD *)(a1 + 256) )
  {
    v6 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 != 24 || a4 != 24 )
  {
LABEL_7:
    v6 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  v11 = 0;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         24LL,
         &v12) < 0 )
  {
    a2 = v4;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(a1 + 256))(*(_QWORD *)(a1 + 40), &v13);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        1,
        98,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v8);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_Dii(WPP_GLOBAL_Control->DeviceExtension, v9, v10, 99, v11, v13, SBYTE8(v13), v14);
    }
  }
  *(_DWORD *)v12 = 1;
  *(_DWORD *)(v12 + 4) = v13;
  *(_QWORD *)(v12 + 8) = *((_QWORD *)&v13 + 1);
  *(_QWORD *)(v12 + 16) = v14;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           v4,
           0LL,
           24LL);
}
