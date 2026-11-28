/*
 * XREFs of _UcxUsbDeviceRemoteWakeNotification @ 0x1C0018AA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000E06C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_dq @ 0x1C00116D8 (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C001899C (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UcxUsbDeviceRemoteWakeNotification(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  KSPIN_LOCK *v5; // rbp
  int v6; // edx
  int v7; // r8d
  KIRQL v8; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  int v11; // edx
  __int64 i; // rdx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-28h]
  int v16; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+38h] [rbp-10h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A8C0);
  v5 = (KSPIN_LOCK *)(v4 + 344);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 344));
  if ( *(_QWORD *)(v4 + 336) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 320); i = (unsigned int)(i + 1) )
    {
      v9 = (_QWORD *)(*(_QWORD *)(v4 + 328) + 8 * (i + 4 * i + 3));
      v10 = *v9;
      if ( *v9 && *(_DWORD *)(v9[1] + 16LL) == a3 )
        goto LABEL_13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = a3;
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        5u,
        0x13u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v16,
        v4);
    }
  }
  else
  {
    v9 = (_QWORD *)(v4 + 352);
    v10 = *(_QWORD *)(v4 + 352);
    if ( v10 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(v4 + 360) + 16LL);
      if ( v11 == a3 )
      {
LABEL_13:
        v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2048))(
                WdfDriverGlobals,
                v10);
        if ( v13 >= 0 )
        {
          v14 = *v9;
          *v9 = 0LL;
          v9[1] = 0LL;
          KeReleaseSpinLock(v5, v8);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
            WdfDriverGlobals,
            v14,
            0LL);
          return;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = v13;
          WPP_RECORDER_SF_qqd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            5u,
            0x14u,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            v4,
            *v9,
            v17);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v11, v7, 0x12u, v15);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        5,
        17,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v4);
    }
  }
  KeReleaseSpinLock(v5, v8);
}
