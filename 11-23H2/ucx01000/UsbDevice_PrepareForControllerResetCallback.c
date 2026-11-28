/*
 * XREFs of UsbDevice_PrepareForControllerResetCallback @ 0x1C000C930
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_PrepareForControllerResetCallback(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  result = (_QWORD *)*(unsigned int *)(a1 + 4);
  v3 = a2;
  if ( ((unsigned __int8)result & 2) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        21,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        *(_QWORD *)(a1 + 16),
        a1);
    }
    *(_BYTE *)(a1 + 398) = 1;
    v5 = (_QWORD *)(a1 + 80);
    for ( result = (_QWORD *)*v5; ; result = (_QWORD *)v6[24] )
    {
      v6 = result - 24;
      if ( v5 == result )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v6[1],
        UsbDevice_PrepareForControllerResetCallback,
        1240LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v7 = *(_QWORD **)(v3 + 8);
      v8 = v6 + 28;
      if ( *v7 != v3 )
        __fastfail(3u);
      *v8 = v3;
      v6[29] = v7;
      *v7 = v8;
      *(_QWORD *)(v3 + 8) = v8;
      ++*(_DWORD *)(v3 + 16);
    }
  }
  return result;
}
