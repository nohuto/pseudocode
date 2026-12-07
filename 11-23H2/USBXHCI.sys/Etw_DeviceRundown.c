/*
 * XREFs of Etw_DeviceRundown
 * Callers:
 *     Etw_DeviceListRundown
 * Callees:
 *     __security_check_cookie
 *     Etw_EndpointListRundown
 *     McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer
 *     XilUsbDevice_QueryAttributes
 */

void __fastcall Etw_DeviceRundown(const GUID *a1, __int64 a2)
{
  char v4; // dl
  unsigned __int8 v5; // cl
  char v6; // r8
  char v7; // r9
  int v8; // [rsp+68h] [rbp-F8h]
  char v9; // [rsp+E0h] [rbp-80h] BYREF
  char v10; // [rsp+E1h] [rbp-7Fh] BYREF
  unsigned __int8 v11; // [rsp+E2h] [rbp-7Eh] BYREF
  char v12[5]; // [rsp+E3h] [rbp-7Dh] BYREF
  _OWORD v13[2]; // [rsp+E8h] [rbp-78h] BYREF
  _OWORD v14[2]; // [rsp+108h] [rbp-58h] BYREF

  v9 = 0;
  v4 = 0;
  v12[0] = 0;
  v5 = 0;
  v10 = 0;
  v6 = 0;
  v11 = 0;
  v7 = 0;
  if ( *(_BYTE *)(a2 + 656) )
  {
    XilUsbDevice_QueryAttributes(a2, &v9, &v10, &v11, v14, v12, v13);
    v5 = v11;
    v6 = v9;
    v4 = v10;
    v7 = v12[0];
  }
  else
  {
    memset(v14, 0, sizeof(v14));
    memset(v13, 0, sizeof(v13));
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
  {
    McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer(
      v5,
      &USBXHCI_ETW_EVENT_RUNDOWN_DEVICE_INFORMATION_V3,
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      *(_QWORD *)(a2 + 24),
      *(_QWORD *)a2,
      *(_DWORD *)(a2 + 20),
      *(_DWORD *)(a2 + 36),
      a2 + 44,
      *(_BYTE *)(a2 + 135),
      *(_BYTE *)(a2 + 136) != 0,
      *(_DWORD *)(a2 + 140),
      *(_DWORD *)(a2 + 144),
      v8,
      a2 + 116,
      *(_BYTE *)(a2 + 656),
      *(_BYTE *)(a2 + 657),
      *(_BYTE *)(a2 + 658),
      *(_BYTE *)(a2 + 570),
      *(_BYTE *)(a2 + 571),
      *(_BYTE *)(a2 + 572),
      *(_DWORD *)(a2 + 576),
      v6,
      v4,
      v5,
      v7,
      (__int64)v14,
      (__int64)v13);
  }
  Etw_EndpointListRundown(a1, a2);
}
