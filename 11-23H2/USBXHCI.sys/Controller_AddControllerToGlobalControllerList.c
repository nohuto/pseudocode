/*
 * XREFs of Controller_AddControllerToGlobalControllerList
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall Controller_AddControllerToGlobalControllerList(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  PVOID *v5; // rdx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01023 + 1640))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 8),
    Controller_AddControllerToGlobalControllerList,
    7653LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c");
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)g_WdfDriverUsbXhciContext + 2);
  v3 = g_WdfDriverUsbXhciContext;
  v4 = (_QWORD *)(a1 + 24);
  v5 = (PVOID *)*((_QWORD *)g_WdfDriverUsbXhciContext + 1);
  if ( *v5 != g_WdfDriverUsbXhciContext )
  {
    __fastfail(3u);
  }
  *v4 = g_WdfDriverUsbXhciContext;
  v4[1] = v5;
  *v5 = v4;
  v3[1] = v4;
  ++*((_DWORD *)v3 + 6);
  KeReleaseSpinLock(v3 + 2, v2);
}
