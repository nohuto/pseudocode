/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0003710
 * Callers:
 *     UsbDevice_StartFromHub @ 0x1C00027DC (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C0003FD8 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C0004094 (UsbDevice_AbortFromHub.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v5; // edi
  KIRQL v6; // al
  __int64 v7; // rcx
  KIRQL v8; // r14
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rdi
  _QWORD *result; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // [rsp+40h] [rbp-38h] BYREF
  _QWORD **v19; // [rsp+48h] [rbp-30h]

  v3 = *(_QWORD *)(a1 + 24);
  v19 = &v18;
  v18 = &v18;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 488));
  v7 = *(_QWORD *)(a1 + 80);
  v8 = v6;
  v9 = (_QWORD *)(v7 - 192);
  if ( a1 + 80 != v7 )
  {
    while ( 1 )
    {
      v10 = v19;
      ++v5;
      v11 = v9 + 32;
      if ( *v19 != &v18 )
        break;
      v9[33] = v19;
      *v11 = &v18;
      *v10 = v11;
      v19 = (_QWORD **)(v9 + 32);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v9[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1545LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v12 = v9[24];
      v9 = (_QWORD *)(v12 - 192);
      if ( a1 + 80 == v12 )
        goto LABEL_4;
    }
LABEL_12:
    __fastfail(3u);
  }
LABEL_4:
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v8);
  *(_DWORD *)(a1 + 376) = v5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      24,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      *(_QWORD *)(a1 + 16),
      v5);
  v13 = v18 - 32;
  result = v18;
  v15 = *v18 - 256LL;
  if ( &v18 != v18 )
  {
    while ( 1 )
    {
      v16 = *result;
      if ( *(_QWORD **)(*result + 8LL) != result )
        break;
      v17 = (_QWORD *)result[1];
      if ( (_QWORD *)*v17 != result )
        break;
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v13 + 36, a2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v13[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1571LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      result = (_QWORD *)(v15 + 256);
      v13 = (_QWORD *)v15;
      v15 = *(_QWORD *)(v15 + 256) - 256LL;
      if ( &v18 == result )
        return result;
    }
    goto LABEL_12;
  }
  return result;
}
