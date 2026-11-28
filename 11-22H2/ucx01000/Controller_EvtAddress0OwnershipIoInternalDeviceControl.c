/*
 * XREFs of Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000F780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtAddress0OwnershipIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // rdi
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  _OWORD v12[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]

  v5 = a2;
  if ( a5 == 4788231 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
      WdfDriverGlobals,
      a1,
      0LL,
      0LL);
    v13 = 0LL;
    memset(v12, 0, sizeof(v12));
    LOWORD(v12[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      v5,
      v12);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C002A990);
    v9 = *((_QWORD *)&v12[0] + 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v10 = *(_QWORD *)(*((_QWORD *)&v12[0] + 1) + 16LL);
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        1,
        53,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        *(_QWORD *)(*((_QWORD *)&v12[0] + 1) + 8LL),
        *(_QWORD *)(*((_QWORD *)&v12[0] + 1) + 16LL));
    }
    v7 = 0LL;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(v9 + 16);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        1,
        54,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        a5);
    }
    v7 = 3221225488LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           v5,
           v7);
}
