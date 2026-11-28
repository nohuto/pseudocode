/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0001598 (WPP_RECORDER_SF_Lqqq.c)
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     Controller_QueryUsbCapability @ 0x1C000D0B0 (Controller_QueryUsbCapability.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C0010700 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C0010814 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0011C38 (UsbDevice_RegisterCompositeDevice.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     Controller_EnableForwardProgress @ 0x1C0019A00 (Controller_EnableForwardProgress.c)
 *     Controller_FreeDumpData @ 0x1C001A778 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x1C001A80C (Controller_GetDumpData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_EvtDefaultIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r15
  void *v11; // rdx
  char v12; // r12
  int v13; // edi
  KIRQL v14; // al
  __int64 v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rbx
  KIRQL v27; // al
  __int64 v28; // rax
  int v29; // edi
  KIRQL v30; // al
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int128 v34; // [rsp+78h] [rbp-88h] BYREF
  __int128 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  _OWORD v37[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int128 v39; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  _OWORD v42[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+118h] [rbp+18h] BYREF
  __int128 v45; // [rsp+128h] [rbp+28h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  _OWORD v47[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v48; // [rsp+160h] [rbp+60h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C002A848)
                 + 8);
  v8 = *(_QWORD *)(v7 + 344);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  v11 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v9,
      0x32u,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      a5,
      a2,
      v7,
      v8);
    v11 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
  }
  v12 = 0;
  if ( a5 == 4788235 || a5 == 4788239 || a5 == 4788243 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
    if ( *(_BYTE *)(v7 + 1008) )
    {
      v13 = *(_DWORD *)(v7 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
      {
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
        if ( *(_BYTE *)(v7 + 1009) || v13 != *(_DWORD *)(v7 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v14);
        }
        else
        {
          *(_BYTE *)(v7 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v14);
          StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v11,
          1,
          51,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        3221225486LL);
      return;
    }
    v12 = 1;
  }
  if ( a5 > 0x491013 )
  {
    switch ( a5 )
    {
      case 0x49104Bu:
        v48 = 0LL;
        memset(v47, 0, sizeof(v47));
        LOWORD(v47[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v47);
        v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_QueryUsbCapability(v7, *((__int16 **)&v47[0] + 1), *(_WORD **)(v28 + 24), a2);
        goto LABEL_46;
      case 0x49104Fu:
        v46 = 0LL;
        v44 = 0LL;
        LOWORD(v44) = 40;
        v45 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v44);
        v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v45,
                off_1C002A8C0);
        v26 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            a2)
                        + 24);
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 344));
        *(_QWORD *)(*(_QWORD *)(v26 + 8) + 16LL) = *(_QWORD *)(v26 + 16);
        KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 344), v27);
        v21 = 0LL;
LABEL_43:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v21);
        goto LABEL_46;
      case 0x491404u:
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_GetDumpData(
          v7,
          *(_QWORD *)(*(_QWORD *)(v24 + 24) + 24LL),
          *(_QWORD *)(v24 + 24),
          *(_QWORD *)(v24 + 112),
          a2);
        goto LABEL_46;
      case 0x491408u:
        v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_FreeDumpData(v7, *(_QWORD *)(v23 + 24), a2);
        goto LABEL_46;
      case 0x49140Fu:
        v43 = 0LL;
        memset(v42, 0, sizeof(v42));
        LOWORD(v42[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v42);
        v22 = (unsigned int)Controller_EnableForwardProgress((PVOID *)v7, *((__int64 *)&v42[0] + 1));
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v22);
        goto LABEL_46;
    }
LABEL_36:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        1,
        52,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        a5);
    }
    v21 = 3221225488LL;
    goto LABEL_43;
  }
  switch ( a5 )
  {
    case 0x491013u:
      (*(void (__fastcall **)(__int64, __int64))(v8 + 112))(v10, a2);
      goto LABEL_46;
    case 0x490003u:
      v36 = 0LL;
      v34 = 0LL;
      LOWORD(v34) = 40;
      v35 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v34);
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v35,
              off_1C002A8C0);
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      UsbDevice_RegisterCompositeDevice(v19, *((__int64 *)&v34 + 1), *(_QWORD **)(v20 + 24), a2);
      goto LABEL_46;
    case 0x490007u:
      v41 = 0LL;
      v39 = 0LL;
      LOWORD(v39) = 40;
      v40 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v39);
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v40,
              off_1C002A8C0);
      UsbDevice_UnregisterCompositeDevice(v18, a2);
      goto LABEL_46;
    case 0x49000Bu:
      v33 = 0LL;
      v31 = 0LL;
      LOWORD(v31) = 40;
      v32 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v31);
      v17 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v32,
                        off_1C002A8C0);
      UsbDevice_RemoteWakeNotificationRequest(v17, *((__int64 *)&v31 + 1), a2);
      goto LABEL_46;
    case 0x49100Bu:
      v38 = 0LL;
      memset(v37, 0, sizeof(v37));
      LOWORD(v37[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v37);
      v15 = *((_QWORD *)&v37[0] + 1);
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 192),
              off_1C002AA88);
      *(_DWORD *)v15 = 16;
      *(_QWORD *)(v15 + 16) = v16 + 16;
      (*(void (__fastcall **)(__int64, __int64))(v8 + 96))(v10, a2);
      goto LABEL_46;
  }
  if ( a5 != 4788239 )
    goto LABEL_36;
  (*(void (__fastcall **)(__int64, __int64))(v8 + 104))(v10, a2);
LABEL_46:
  if ( v12 )
  {
    v29 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v29 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v30);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v30);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
  }
}
