/*
 * XREFs of MPx_InitializeHsbController @ 0x1C0027098
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0035510 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     MPf_UsbxInitHsbController @ 0x1C0026E2C (MPf_UsbxInitHsbController.c)
 *     USB2LIB_InitController @ 0x1C002CCC0 (USB2LIB_InitController.c)
 */

__int64 __fastcall MPx_InitializeHsbController(__int64 a1)
{
  int v1; // eax
  __int64 *v2; // r14
  unsigned int v3; // ebx
  __int64 v6; // rcx
  int v7; // edi
  unsigned int v8; // eax
  __int64 Pool2; // rax
  int inited; // eax
  int v11; // eax

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (__int64 *)(a1 + 5264);
  v3 = 0;
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) == 0 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 1096);
  v7 = *(_DWORD *)(v6 + 60) & 0x410;
  if ( (v1 & 0x400) != 0 )
    v8 = *(_DWORD *)(v6 + 684);
  else
    v8 = USB2LIB_HcContextSize;
  if ( !v8 || !v2 )
    return (unsigned int)-1073741811;
  Pool2 = ExAllocatePool2(64LL, v8, 1885500277LL);
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  *v2 = Pool2;
  if ( v7 == 16 )
  {
    USB2LIB_InitController(Pool2);
    return v3;
  }
  if ( v7 != 1040 )
    return (unsigned int)-1073741811;
  inited = MPf_UsbxInitHsbController((_QWORD *)a1);
  v11 = USBPORT_MiniportStatus_TO_USBDStatus(inited);
  return (unsigned int)USBPORT_SetUSBDError(0LL, v11);
}
