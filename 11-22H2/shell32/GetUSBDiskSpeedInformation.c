/*
 * XREFs of GetUSBDiskSpeedInformation @ 0x1806941EC
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180694144 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     free @ 0x1800F0224 (free.c)
 *     ?AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z @ 0x180693B44 (-AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z.c)
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180693C80 (-GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z.c)
 *     ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z @ 0x180693D2C (-GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z.c)
 *     ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z @ 0x180693D9C (-GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z.c)
 *     ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180693EDC (-IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z.c)
 *     ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z @ 0x180694518 (-FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z @ 0x180694A44 (-UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeedInformation@@YAKPEAGGPEAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z @ 0x180694B30 (-UsbHelper_GetDeviceSpeedInformation@@YAKPEAGGPEAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@.c)
 */

__int64 __fastcall GetUSBDiskSpeedInformation(unsigned int a1, __int64 a2)
{
  unsigned __int16 *v4; // rsi
  void *DeviceInfoList; // rax
  void *v6; // rdi
  unsigned int LastError; // ebx
  const struct _GUID *v8; // rdx
  unsigned int SymbolicLinkDevice; // eax
  unsigned __int16 v10; // dx
  char v11; // al
  _USB_DEVICE_SPEED v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v15[3]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v16[3]; // [rsp+78h] [rbp-90h] BYREF
  struct _DEVPROPKEY v17[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v18[48]; // [rsp+D8h] [rbp-30h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  DeviceInfoList = (void *)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v6 = DeviceInfoList;
  if ( DeviceInfoList == (void *)-1LL )
  {
    LastError = GetLastError();
    goto LABEL_19;
  }
  LastError = AddDeviceInterface(DeviceInfoList, &GUID_DEVINTERFACE_DISK);
  if ( !LastError )
  {
    LastError = AddDeviceInterface(v6, &GUID_DEVINTERFACE_USB_HUB);
    if ( !LastError )
    {
      LastError = FindMatchingDeviceInfoData(v6, a1, (struct _DO_DEVINFO_DATA *)v18);
      if ( !LastError )
      {
        LastError = GetParentDevice(v6, (struct _DO_DEVINFO_DATA *)v18, v17);
        if ( !LastError )
        {
          LastError = GetParentDevice(v6, (struct _DO_DEVINFO_DATA *)v17, (struct _DEVPROPKEY *)v15);
          if ( !LastError )
          {
            LastError = IsDeviceAHub(v6, (struct _DO_DEVINFO_DATA *)v15, (unsigned __int8 *)v13);
            if ( !LastError )
            {
              if ( LOBYTE(v13[0]) )
              {
                LastError = GetParentHubPortNumber(v6, (struct _DO_DEVINFO_DATA *)v17, (unsigned __int16 *)v13);
                if ( LastError )
                  goto LABEL_19;
                v16[0] = v15[0];
                v16[1] = v15[1];
                v16[2] = v15[2];
              }
              else
              {
                LastError = GetParentHubPortNumber(v6, (struct _DO_DEVINFO_DATA *)v15, (unsigned __int16 *)v13);
                if ( LastError )
                  goto LABEL_19;
                LastError = GetParentDevice(v6, (struct _DO_DEVINFO_DATA *)v15, (struct _DEVPROPKEY *)v16);
                if ( LastError )
                  goto LABEL_19;
              }
              SymbolicLinkDevice = GetSymbolicLinkDevice(v6, v8, (struct _DO_DEVINFO_DATA *)v16, &v14);
              v4 = v14;
              LastError = SymbolicLinkDevice;
              if ( !SymbolicLinkDevice )
              {
                LastError = UsbHelper_GetDeviceSpeed(v14, v13[0], &v13[1]);
                if ( !LastError )
                {
                  v10 = v13[0];
                  *(_USB_DEVICE_SPEED *)(a2 + 4) = v13[1];
                  LastError = UsbHelper_GetDeviceSpeedInformation(
                                v4,
                                v10,
                                (union _USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS *)&v13[1]);
                  if ( !LastError )
                  {
                    v11 = v13[1];
                    *(_BYTE *)a2 = (v13[1] & 2) != 0;
                    if ( (v11 & 1) != 0 )
                      *(_DWORD *)(a2 + 4) = 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_19:
  free(v4);
  if ( v6 != (void *)-1LL )
    DevObjDestroyDeviceInfoList(v6);
  return LastError;
}
