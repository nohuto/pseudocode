/*
 * XREFs of SystemHasXhciControllers @ 0x180694C2C
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180694144 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _wcsicmp @ 0x1800F01C4 (_wcsicmp.c)
 */

__int64 __fastcall SystemHasXhciControllers(char *a1)
{
  DWORD LastError; // ebx
  char v3; // si
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  unsigned int v6; // r14d
  __int64 i; // r9
  int v9; // [rsp+38h] [rbp-49h]
  _BYTE v10[4]; // [rsp+48h] [rbp-39h] BYREF
  int v11; // [rsp+4Ch] [rbp-35h] BYREF
  _DWORD v12[8]; // [rsp+50h] [rbp-31h] BYREF
  _DWORD v13[12]; // [rsp+70h] [rbp-11h] BYREF
  wchar_t String1[16]; // [rsp+A0h] [rbp+1Fh] BYREF

  LastError = 0;
  v3 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
  }
  else
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, 0LL, 18LL, 0LL, 0LL) )
    {
      v12[0] = 32;
      v6 = 0;
      v13[0] = 48;
      for ( i = 0LL;
            (unsigned int)DevObjEnumDeviceInterfaces(v5, 0LL, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, i, v12);
            i = v6 )
      {
        if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(v5, v12, 0LL, 0LL, 0LL, v13, v9) && GetLastError() != 122 )
          goto LABEL_17;
        if ( (unsigned int)DevObjGetDeviceProperty(v5, v13, &DEVPKEY_Device_Service, v10, String1, 32, 0LL, 0) )
        {
          if ( !wcsicmp(String1, L"usbxhci") || !wcsicmp(String1, L"usbxhci_dsf") )
          {
            if ( !(unsigned int)DevObjGetDeviceProperty(v5, v13, &DEVPKEY_Device_ProblemCode, v10, &v11, 4, 0LL, 0) )
              goto LABEL_17;
            if ( !v11 )
            {
              v3 = 1;
              goto LABEL_18;
            }
          }
        }
        else if ( GetLastError() != 122 )
        {
          goto LABEL_17;
        }
        ++v6;
      }
      if ( GetLastError() == 259 )
        goto LABEL_18;
    }
LABEL_17:
    LastError = GetLastError();
LABEL_18:
    DevObjDestroyDeviceInfoList(v5);
  }
  *a1 = v3;
  return LastError;
}
