/*
 * XREFs of UsbDevice_EvtUsbDeviceCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_RemoveDeviceFromControllerDeviceList
 *     Etw_DeviceDelete
 *     WPP_RECORDER_SF_dqqq
 *     XilUsbDevice_DestroySecureObject
 *     XilUsbDevice_FreeResources
 */

int __fastcall UsbDevice_EvtUsbDeviceCleanupCallback(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-38h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00652C0);
  v5 = v2;
  if ( *(_QWORD *)v2 == a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = *(_QWORD *)((*(_BYTE *)(v2 + 657) != 0 ? 8 : 0) + v2 + 640);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 16);
      }
      else
      {
        v7 = 0LL;
      }
      WPP_RECORDER_SF_dqqq(*(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL), v7, v3, v4, v10);
    }
    if ( *(_BYTE *)(v5 + 657) )
    {
      XilUsbDevice_DestroySecureObject((__int64 *)(v5 + 608));
    }
    XilUsbDevice_FreeResources(v5 + 608);
    if ( *(_QWORD *)(v5 + 72) || *(_QWORD *)(v5 + 80) )
    {
      Controller_RemoveDeviceFromControllerDeviceList(*(_QWORD *)(v5 + 8), *(_QWORD *)v5, (_QWORD *)(v5 + 72));
    }
    LODWORD(v2) = Etw_DeviceDelete(v8, v5);
  }
  return v2;
}
