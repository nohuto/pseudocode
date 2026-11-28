/*
 * XREFs of DispatchFdoDeviceControl @ 0x1C0011E90
 * Callers:
 *     USBC_DeviceControl @ 0x1C002B7EC (USBC_DeviceControl.c)
 * Callees:
 *     ParentSetD0 @ 0x1C00032C0 (ParentSetD0.c)
 *     UsbcCompleteIrp @ 0x1C0004690 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C0004870 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006B00 (WPP_RECORDER_SF_qL.c)
 *     GetMediaSerialNumber @ 0x1C00140D0 (GetMediaSerialNumber.c)
 */

__int64 __fastcall DispatchFdoDeviceControl(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  unsigned int LowPart; // edi
  unsigned int MediaSerialNumber; // edi

  v2 = a2;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    ParentSetD0(a1, 1, 0LL, 0LL, 0LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1376),
        2u,
        3u,
        0x3Au,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        v2,
        *(_DWORD *)(a1 + 4));
  }
  if ( LowPart != 2952208 )
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v2);
  if ( !*(_BYTE *)(a1 + 592) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        6,
        59,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v2);
  }
  MediaSerialNumber = GetMediaSerialNumber(a1, v2);
  UsbcCompleteIrp(a1, MediaSerialNumber, v2);
  return MediaSerialNumber;
}
