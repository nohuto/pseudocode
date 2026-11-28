/*
 * XREFs of USBD_CreateHandle @ 0x1C0009590
 * Callers:
 *     USBC_AddDevice @ 0x1C0025680 (USBC_AddDevice.c)
 * Callees:
 *     USBDInternal_BuildAndSendQueryInterfaceSynchronously @ 0x1C0002700 (USBDInternal_BuildAndSendQueryInterfaceSynchronously.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C00074B0 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C0009A18 (USBDInternal_BuildServicePath.c)
 *     __security_check_cookie @ 0x1C000D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000FFC0 (memset.c)
 */

NTSTATUS __stdcall USBD_CreateHandle(
        PDEVICE_OBJECT DeviceObject,
        PDEVICE_OBJECT TargetDeviceObject,
        ULONG USBDClientContractVersion,
        ULONG PoolTag,
        USBD_HANDLE *USBDHandle)
{
  void *v5; // rsi
  char v8; // r13
  NTSTATUS v9; // ebx
  USBD_HANDLE PoolWithTag; // rax
  USBD_HANDLE v12; // rdi
  int InterfaceSynchronously; // eax
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  char v17; // al
  void (__fastcall *v18)(_QWORD); // rax
  void *v19; // [rsp+30h] [rbp-1C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-1B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-1A8h]
  __int128 v22; // [rsp+60h] [rbp-198h]
  __int128 v23; // [rsp+70h] [rbp-188h]
  __int64 (__fastcall *v24)(_QWORD); // [rsp+80h] [rbp-178h]
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-168h] BYREF

  v5 = 0LL;
  v19 = 0LL;
  v8 = 0;
  if ( KeGetCurrentIrql() )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "Irql Too High\n");
    v9 = -1073741496;
    goto LABEL_18;
  }
  if ( !BYTE4(WPP_MAIN_CB.Dpc.DpcData) )
  {
    LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 0;
    memset(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( RtlGetVersion(&VersionInformation) >= 0
      && (VersionInformation.dwMajorVersion > 6
       || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
    {
      LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 512;
    }
  }
  BYTE4(WPP_MAIN_CB.Dpc.DpcData) = 1;
  if ( !DeviceObject )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "DeviceObject cannot be NULL\n");
LABEL_17:
    v9 = -1073741811;
LABEL_18:
    if ( USBDHandle )
      *USBDHandle = 0LL;
    goto LABEL_41;
  }
  if ( !TargetDeviceObject )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "TargetDeviceObject cannot be NULL\n");
    goto LABEL_17;
  }
  if ( USBDHandle )
  {
    USBDInternal_BuildServicePath(DeviceObject, &v19);
    PoolWithTag = (USBD_HANDLE)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DpcData, 0xE8uLL, 0x43627355u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "Allocation Failed\n");
      v5 = v19;
      v9 = -1073741670;
      *USBDHandle = 0LL;
      goto LABEL_41;
    }
    memset(PoolWithTag, 0, 0xE8uLL);
    v5 = v19;
    if ( v19 )
      USBDInternal_QueryUsbVerifierSettings((__int64)DeviceObject, (__int64)v19, (__int64)(v12 + 2));
    *(_DWORD *)v12 = 1145197397;
    *((_DWORD *)v12 + 54) = 1539;
    *((_DWORD *)v12 + 10) = 1538;
    *((_DWORD *)v12 + 55) = 1;
    *((_DWORD *)v12 + 2) = 100860104;
    *((_QWORD *)v12 + 7) = DeviceObject;
    *((_DWORD *)v12 + 16) = 1130525525;
    *((_QWORD *)v12 + 9) = v12;
    *((_QWORD *)v12 + 26) = TargetDeviceObject;
    InterfaceSynchronously = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
                               DeviceObject,
                               TargetDeviceObject,
                               (unsigned __int64)&GUID_USBD_INTERFACE,
                               (unsigned __int16 *)v12 + 4);
    v9 = InterfaceSynchronously;
    if ( InterfaceSynchronously < 0 )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(
          0x4Du,
          3u,
          "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_603, 0x%x\n",
          TargetDeviceObject,
          InterfaceSynchronously);
      *((_DWORD *)v12 + 2) = 100794520;
      *((_DWORD *)v12 + 54) = 1538;
      v15 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
              DeviceObject,
              TargetDeviceObject,
              (unsigned __int64)&GUID_USBD_INTERFACE,
              (unsigned __int16 *)v12 + 4);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = g_EnableDbgPrints == 0;
        *((_DWORD *)v12 + 54) = 1536;
        if ( !v16 )
          DbgPrintEx(
            0x4Du,
            3u,
            "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_602, 0x%x\n",
            TargetDeviceObject,
            v15);
        v9 = 0;
        goto LABEL_33;
      }
    }
    else
    {
      *((_DWORD *)v12 + 54) = *((unsigned __int16 *)v12 + 5);
    }
    v8 = 1;
LABEL_33:
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 3u, "USBD_CreateHandle Successful: usbdHandleInfo 0x%p\n", v12);
    if ( *((_DWORD *)v12 + 54) == 1536 )
    {
      v20 = 0LL;
      LODWORD(v20) = 65608;
      v24 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v14 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
              DeviceObject,
              TargetDeviceObject,
              (unsigned __int64)&USB_BUS_INTERFACE_USBDI_GUID,
              (unsigned __int16 *)&v20);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v17 = (char)v24;
        if ( v24 )
          v17 = v24(*((_QWORD *)&v20 + 1));
        *((_BYTE *)v12 + 224) = v17;
        (*((void (__fastcall **)(_QWORD))&v21 + 1))(*((_QWORD *)&v20 + 1));
      }
      else
      {
        if ( g_EnableDbgPrints )
          DbgPrintEx(
            0x4Du,
            0,
            "Core stack (TargetDevieObject 0x%p) failed query to USB_BUS_INTERFACE_USBDI_GUID : USB_BUSIF_USBDI_VERSION_1, 0x%x\n",
            TargetDeviceObject,
            v14);
        *((_DWORD *)v12 + 54) = -1;
        v9 = 0;
      }
    }
    else if ( v9 < 0 )
    {
      if ( v8 )
      {
        v18 = (void (__fastcall *)(_QWORD))*((_QWORD *)v12 + 14);
        if ( v18 )
          v18(*((_QWORD *)v12 + 6));
      }
      ExFreePoolWithTag(v12, 0x43627355u);
      *USBDHandle = 0LL;
      goto LABEL_41;
    }
    *USBDHandle = v12;
LABEL_41:
    if ( v5 )
      ExFreePoolWithTag(v5, 0x43627355u);
    return v9;
  }
  if ( g_EnableDbgPrints )
    DbgPrintEx(0x4Du, 0, "USBDHandle cannot be NULL\n");
  return -1073741811;
}
