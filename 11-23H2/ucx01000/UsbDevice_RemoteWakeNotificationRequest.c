/*
 * XREFs of UsbDevice_RemoteWakeNotificationRequest @ 0x1C0010814
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000E06C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0011A60 (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_RemoteWakeNotificationRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  int v6; // ebx
  KSPIN_LOCK *v7; // r15
  int v8; // edx
  KIRQL v9; // r12
  __int64 v10; // rsi
  int v11; // r9d
  __int64 *v12; // rsi

  v4 = a2;
  if ( !a2 )
  {
    v6 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        59,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a3);
    }
    goto LABEL_21;
  }
  v7 = a1 + 43;
  v9 = KeAcquireSpinLockRaiseToDpc(a1 + 43);
  v10 = *(_QWORD *)(v4 + 8);
  if ( a1[42] )
  {
    if ( !v10 )
    {
      v6 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_20;
      v11 = 61;
      goto LABEL_8;
    }
    v12 = (__int64 *)(v10 + 24);
  }
  else
  {
    if ( v10 )
    {
      v6 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_20:
        KeReleaseSpinLock(v7, v9);
LABEL_21:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a3,
          (unsigned int)v6);
        return;
      }
      v11 = 60;
LABEL_8:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        v11,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a3,
        (char)a1);
      goto LABEL_20;
    }
    v12 = a1 + 44;
  }
  if ( *v12 )
  {
    v6 = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        62,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        *v12,
        a3,
        (char)a1);
    }
    goto LABEL_20;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)()))(WdfFunctions_01015 + 3144))(
         WdfDriverGlobals,
         a3,
         UsbDevice_EvtRemoteWakeRequestCancel);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x3Fu,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a1,
        a3,
        v6);
    goto LABEL_20;
  }
  *v12 = a3;
  v12[1] = v4;
  KeReleaseSpinLock(v7, v9);
}
