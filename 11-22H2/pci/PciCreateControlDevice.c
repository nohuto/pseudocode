/*
 * XREFs of PciCreateControlDevice @ 0x1C0049EA0
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WdmlibInit @ 0x1C00498C0 (WdmlibInit.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C004A044 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciCleanupCtrlDevExt @ 0x1C006B6E4 (PciCleanupCtrlDevExt.c)
 */

__int64 PciCreateControlDevice()
{
  void *DpcData; // rbx
  int DevicePathsFromRegistry; // ebx
  _DWORD *DeviceExtension; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  DestinationString = 0LL;
  v6 = *(_OWORD *)L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  SymbolicLinkName = 0LL;
  v8 = *(_OWORD *)L"A;;GA;;;BA)(A;;GA;;;NS)";
  v7 = *(_OWORD *)L"A;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v10 = *(_OWORD *)L"A;;;NS)";
  v9 = *(_OWORD *)L"BA)(A;;GA;;;NS)";
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PciControl");
  DpcData = WPP_MAIN_CB.Dpc.DpcData;
  if ( !WdmlibInitialized )
    WdmlibInit();
  DevicePathsFromRegistry = ((__int64 (__fastcall *)(void *, __int64, _UNICODE_STRING *))PfnIoCreateDeviceSecure)(
                              DpcData,
                              64LL,
                              &DestinationString);
  if ( DevicePathsFromRegistry < 0 )
    goto LABEL_7;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl");
  IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  DeviceExtension = PciControlDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x40uLL);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 2), SynchronizationEvent, 1u);
  *DeviceExtension = 1130980176;
  *((_QWORD *)DeviceExtension + 5) = DeviceExtension + 8;
  *((_QWORD *)DeviceExtension + 4) = DeviceExtension + 8;
  DevicePathsFromRegistry = VmProxyReadDevicePathsFromRegistry(DeviceExtension);
  if ( DevicePathsFromRegistry < 0 )
  {
LABEL_7:
    if ( PciControlDevice )
    {
      PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
      IoDeleteDevice(PciControlDevice);
      PciControlDevice = 0LL;
    }
  }
  else
  {
    PciControlDevice->Flags &= ~0x80u;
    return 0;
  }
  return (unsigned int)DevicePathsFromRegistry;
}
