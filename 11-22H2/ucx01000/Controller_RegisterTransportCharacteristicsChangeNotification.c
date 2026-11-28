/*
 * XREFs of Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001AEB0
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C001A670 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C001BD64 (WPP_RECORDER_SF_Dii.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_RegisterTransportCharacteristicsChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // r8
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  int v12; // edx
  unsigned int v13; // esi
  void (__fastcall *v14)(__int64, _QWORD); // rax
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  void (__fastcall *v18)(_QWORD, __int128 *); // rax
  int v19; // edx
  int v20; // r8d
  int v21; // [rsp+20h] [rbp-69h]
  __int64 v22; // [rsp+40h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-41h]
  __int64 v24; // [rsp+50h] [rbp-39h]
  __int128 v25; // [rsp+58h] [rbp-31h] BYREF
  __int128 v26; // [rsp+68h] [rbp-21h]
  __int128 v27; // [rsp+78h] [rbp-11h]
  __int64 v28; // [rsp+88h] [rbp-1h]
  __int128 v29; // [rsp+90h] [rbp+7h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+17h]

  v4 = a2;
  v22 = 0LL;
  DWORD1(v25) = 0;
  v24 = 0LL;
  v23 = 0LL;
  v29 = 0LL;
  LODWORD(v30) = 0;
  if ( !*(_QWORD *)(a1 + 264) )
  {
    v6 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 != 36 || a4 != 36 )
  {
LABEL_7:
    v6 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         36LL,
         &v22,
         0LL) < 0 )
  {
    a2 = v4;
    goto LABEL_7;
  }
  v28 = 0LL;
  v26 = 0LL;
  v27 = *(unsigned __int64 *)(a1 + 40);
  v25 = 0LL;
  LODWORD(v25) = 56;
  *((_QWORD *)&v26 + 1) = 0x100000001LL;
  v21 = 48;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, _QWORD))(WdfFunctions_01015 + 1536))(
             WdfDriverGlobals,
             &v25,
             (unsigned int)ExDefaultNonPagedPoolType,
             0LL);
  if ( (int)result >= 0 )
  {
    v9 = v22;
    v10 = v24;
    *(_OWORD *)v24 = *(_OWORD *)v22;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)(v9 + 16);
    *(_DWORD *)(v10 + 32) = *(_DWORD *)(v9 + 32);
    *(_QWORD *)(v24 + 40) = *(_QWORD *)(v22 + 4);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 120))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1232),
            v23);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    if ( v11 >= 0 )
    {
      v13 = *(_DWORD *)v22 | *(_DWORD *)(a1 + 1228);
      if ( v13 != *(_DWORD *)(a1 + 1228) )
      {
        v14 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
        v15 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 1228) = v13;
        v14(v15, v13);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v16) = 5;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v16,
              1,
              103,
              (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
              v13);
          }
        }
      }
      *(_QWORD *)(v22 + 4) = v23;
      v17 = v22;
      *(_OWORD *)(v22 + 12) = 0LL;
      *(_QWORD *)(v17 + 28) = 0LL;
      v18 = *(void (__fastcall **)(_QWORD, __int128 *))(a1 + 256);
      if ( v18 )
      {
        v18(*(_QWORD *)(a1 + 40), &v29);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_Dii(WPP_GLOBAL_Control->DeviceExtension, v19, v20, 104, v21, v29, SBYTE8(v29), v30);
        *(_DWORD *)(v22 + 12) = 1;
        *(_DWORD *)(v22 + 16) = v29;
        *(_QWORD *)(v22 + 20) = *((_QWORD *)&v29 + 1);
        *(_QWORD *)(v22 + 28) = v30;
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               v4,
               0LL,
               36LL);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          1,
          102,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v11);
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
               WdfDriverGlobals,
               v23);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    return WPP_RECORDER_SF_d(
             WPP_GLOBAL_Control->DeviceExtension,
             v8,
             1,
             101,
             (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
             result);
  }
  return result;
}
