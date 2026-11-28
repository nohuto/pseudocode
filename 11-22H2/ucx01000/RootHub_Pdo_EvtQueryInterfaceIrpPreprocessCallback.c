/*
 * XREFs of RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback @ 0x1C000F1B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dddd @ 0x1C0017598 (WPP_RECORDER_SF_dddd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // r9d
  _WORD *v6; // rcx
  unsigned __int16 *v8; // rsi

  v2 = *(_QWORD *)(a2 + 184);
  if ( RtlCompareMemory(*(const void **)(v2 + 8), &USB_BUS_INTERFACE_USBDI_GUID, 0x10uLL) == 16 )
  {
    v8 = *(unsigned __int16 **)(v2 + 24);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dddd(WPP_GLOBAL_Control->DeviceExtension, *(unsigned __int16 *)(v2 + 16), *v8, v5);
    *v8 = *(_WORD *)(v2 + 16);
    v8[1] = *(_WORD *)(v2 + 18);
  }
  else if ( RtlCompareMemory(*(const void **)(v2 + 8), &GUID_HUB_PARENT_INTERFACE, 0x10uLL) == 16
         || RtlCompareMemory(*(const void **)(v2 + 8), &GUID_HUB_CONTROLLERSTACK_INTERFACE, 0x10uLL) == 16 )
  {
    v6 = *(_WORD **)(v2 + 24);
    *v6 = *(_WORD *)(v2 + 16);
    v6[1] = *(_WORD *)(v2 + 18);
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}
