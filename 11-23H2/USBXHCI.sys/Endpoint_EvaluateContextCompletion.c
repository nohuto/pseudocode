/*
 * XREFs of Endpoint_EvaluateContextCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CommonBuffer_ReleaseBuffer
 *     McTemplateK0pppnnn_EtwWriteTransfer
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddL
 */

__int64 __fastcall Endpoint_EvaluateContextCompletion(__int64 a1, int a2)
{
  __int64 *v2; // rdi
  _QWORD *v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rax
  int MessageGuid; // [rsp+20h] [rbp-48h]

  v2 = *(__int64 **)(a1 + 48);
  CommonBuffer_ReleaseBuffer(*(_QWORD *)(*(_QWORD *)*v2 + 120LL), v2[1]);
  v6 = 0;
  v2[1] = 0LL;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)*v2 + 72LL),
        4u,
        0xDu,
        0x1Cu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(*v2 + 16) + 135LL),
        *(_DWORD *)(*v2 + 144));
    }
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL(
        *(PVOID *)(*(_QWORD *)*v2 + 72LL),
        2u,
        *(unsigned __int8 *)(*(_QWORD *)(*v2 + 16) + 135LL),
        0x1Eu,
        MessageGuid);
    }
LABEL_12:
    v6 = -1073741823;
    goto LABEL_7;
  }
  *(_WORD *)(*v2 + 100) = *((_WORD *)v2 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)*v2 + 72LL),
      4u,
      0xDu,
      0x1Du,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(*v2 + 16) + 135LL),
      *(_DWORD *)(*v2 + 144),
      *((_DWORD *)v2 + 4));
  }
  v5 = (_QWORD *)*v2;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    McTemplateK0pppnnn_EtwWriteTransfer(
      (__int64)v5 + 103,
      &USBXHCI_ETW_EVENT_ENDPOINT_UPDATE,
      0LL,
      *(_QWORD *)(*v5 + 8LL),
      v5[1],
      v5[3]);
  }
LABEL_7:
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *))(WdfFunctions_01023 + 1632))(
         WdfDriverGlobals,
         v2,
         v5);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           v7,
           v6);
}
