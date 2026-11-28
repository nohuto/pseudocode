/*
 * XREFs of MPx_InitializeHsbEndpoint @ 0x1C00138D4
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     MPf_UsbxInitHsbEndpoint @ 0x1C0026E78 (MPf_UsbxInitHsbEndpoint.c)
 */

__int64 __fastcall MPx_InitializeHsbEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v4; // rsi
  int v6; // eax
  unsigned int v9; // ecx
  __int64 Pool2; // rax
  int inited; // eax
  int v13; // eax

  v3 = 0;
  v4 = (__int64 *)(a2 + 496);
  *(_QWORD *)(a2 + 496) = 0LL;
  v6 = *(_DWORD *)(a1 + 1320);
  if ( (v6 & 0x10) == 0 )
    return 0LL;
  if ( (v6 & 0x400) != 0 )
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 692LL);
  else
    v9 = USB2LIB_EndpointContextSize;
  if ( !v9 || a2 == -496 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, v9, 1885500277LL);
    if ( Pool2 )
    {
      *v4 = Pool2;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        inited = MPf_UsbxInitHsbEndpoint(a1, a2, a3);
        v13 = USBPORT_MiniportStatus_TO_USBDStatus(inited);
        return (unsigned int)USBPORT_SetUSBDError(0LL, v13);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
