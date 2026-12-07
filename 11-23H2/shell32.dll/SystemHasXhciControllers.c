/*
 * XREFs of SystemHasXhciControllers
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 */

__int64 __fastcall SystemHasXhciControllers(char *a1)
{
  DWORD LastError; // ebx
  char v3; // si
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  unsigned int v6; // r14d
  __int64 i; // r9
  __int64 v9; // [rsp+30h] [rbp-51h]
  __int64 v10; // [rsp+30h] [rbp-51h]
  __int64 v11; // [rsp+40h] [rbp-41h]
  _BYTE v12[4]; // [rsp+48h] [rbp-39h] BYREF
  int v13; // [rsp+4Ch] [rbp-35h] BYREF
  _DWORD v14[8]; // [rsp+50h] [rbp-31h] BYREF
  _DWORD v15[12]; // [rsp+70h] [rbp-11h] BYREF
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
    if ( (unsigned int)DevObjGetClassDevs(
                         DeviceInfoList,
                         (__int64)&GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                         0LL,
                         18LL,
                         0LL,
                         0LL) )
    {
      v14[0] = 32;
      v6 = 0;
      v15[0] = 48;
      for ( i = 0LL;
            (unsigned int)DevObjEnumDeviceInterfaces(
                            v5,
                            0LL,
                            (__int64)&GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                            i,
                            (__int64)v14);
            i = v6 )
      {
        if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(v5, (__int64)v14, 0LL, 0LL, 0LL, (__int64)v15)
          && GetLastError() != 122 )
        {
          goto LABEL_17;
        }
        LODWORD(v11) = 0;
        LODWORD(v9) = 32;
        if ( (unsigned int)DevObjGetDeviceProperty(
                             v5,
                             (__int64)v15,
                             (__int64)&DEVPKEY_Device_Service,
                             (__int64)v12,
                             (__int64)String1,
                             v9,
                             0LL,
                             v11) )
        {
          if ( !wcsicmp(String1, L"usbxhci") || !wcsicmp(String1, L"usbxhci_dsf") )
          {
            LODWORD(v11) = 0;
            LODWORD(v10) = 4;
            if ( !(unsigned int)DevObjGetDeviceProperty(
                                  v5,
                                  (__int64)v15,
                                  (__int64)&DEVPKEY_Device_ProblemCode,
                                  (__int64)v12,
                                  (__int64)&v13,
                                  v10,
                                  0LL,
                                  v11) )
            {
              goto LABEL_17;
            }
            if ( !v13 )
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
      {
        goto LABEL_18;
      }
    }
LABEL_17:
    LastError = GetLastError();
LABEL_18:
    DevObjDestroyDeviceInfoList(v5);
  }
  *a1 = v3;
  return LastError;
}
