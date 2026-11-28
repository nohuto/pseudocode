/*
 * XREFs of Etw_ClassVendorUrbDispatch @ 0x1C00055D0
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C00053C0 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C0006C80 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_ClassVendorUrbDispatch(__int64 a1, __int64 a2)
{
  char v3; // di
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // rcx
  int v7; // eax
  void *v8; // rdx
  __int128 *v9; // r8
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF

  v10 = 0LL;
  v3 = a1;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v10);
    else
      v4 = -1073741275;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       v5,
                       off_1C002A8C0)
                   + 24);
    v7 = *(unsigned __int16 *)(a2 + 2);
    if ( v7 == 23 )
    {
LABEL_5:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
    }
    else if ( v7 == 27 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
    }
    else
    {
      switch ( *(_WORD *)(a2 + 2) )
      {
        case 0x18:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
          break;
        case 0x19:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
          break;
        case 0x1A:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
          break;
        case 0x1C:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
          break;
        case 0x1F:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
          break;
        case 0x20:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
          break;
        default:
          goto LABEL_5;
      }
    }
    v9 = &v10;
    if ( v4 < 0 )
      LODWORD(v9) = 0;
    McTemplateK0pppppn_EtwWriteTransfer(
      v6,
      (_DWORD)v8,
      (_DWORD)v9,
      *(_QWORD *)(v6 + 40),
      v5,
      *(_QWORD *)(a2 + 24),
      v3,
      a2,
      136,
      a2);
  }
}
