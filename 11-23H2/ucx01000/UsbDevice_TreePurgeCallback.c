/*
 * XREFs of UsbDevice_TreePurgeCallback @ 0x1C0010300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_TreePurgeCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  *(_WORD *)(a1 + 399) = 0;
  v2 = a1 + 80;
  for ( result = *(_QWORD *)(a1 + 80); ; result = v5[24] )
  {
    v5 = (_QWORD *)(result - 192);
    if ( v2 == result )
      break;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v5[1],
      UsbDevice_TreePurgeCallback,
      3033LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v6 = *(_QWORD **)(a2 + 8);
    v7 = v5 + 30;
    if ( *v6 != a2 )
      __fastfail(3u);
    *v7 = a2;
    v5[31] = v6;
    *v6 = v7;
    *(_QWORD *)(a2 + 8) = v7;
    ++*(_DWORD *)(a2 + 16);
  }
  return result;
}
