/*
 * XREFs of PciQueryParentResetInterface @ 0x1C0075B34
 * Callers:
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x1C00271B0 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0027330 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDeviceResetInterface_GetDeviceResetStatus @ 0x1C0027410 (PciDeviceResetInterface_GetDeviceResetStatus.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1C0075A50 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 *     PciSendPnpIrp @ 0x1C0050A24 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryParentResetInterface(__int64 a1, __int16 a2, void *a3)
{
  __int64 v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _QWORD v9[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v9, 0, 0x48uLL);
  memset(a3, 0, 0x50uLL);
  v6 = *(_QWORD *)(a1 + 144);
  v9[4] = 0LL;
  LOWORD(v9[0]) = 2075;
  v9[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
  v7 = *(_DEVICE_OBJECT **)(v6 + 264);
  WORD1(v9[2]) = a2;
  LOWORD(v9[2]) = 80;
  v9[3] = a3;
  return PciSendPnpIrp(v7, (__int64)v9);
}
