/*
 * XREFs of _CmCreateDeviceInterfaceWorker
 * Callers:
 *     _CmCreateDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmCreateInterfaceClass
 *     _CmGetDeviceInterfaceClassGuidString
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmRaiseCreateEvent
 *     ZwClose
 */

__int64 __fastcall CmCreateDeviceInterfaceWorker(
        __int64 a1,
        const wchar_t *a2,
        int a3,
        __int64 *a4,
        _BYTE *a5,
        __int16 a6)
{
  int DeviceInterfaceClassGuidString; // ebx
  __int64 v11; // r9
  _DWORD v13[4]; // [rsp+40h] [rbp-98h] BYREF
  WCHAR v14[40]; // [rsp+50h] [rbp-88h] BYREF

  v13[0] = 0;
  if ( a6 )
  {
    DeviceInterfaceClassGuidString = -1073741811;
  }
  else
  {
    DeviceInterfaceClassGuidString = CmGetDeviceInterfaceClassGuidString(a1, a2, v14);
    if ( DeviceInterfaceClassGuidString >= 0 )
    {
      DeviceInterfaceClassGuidString = CmCreateInterfaceClass(a1, v14, 0, 0LL, 0LL, 0);
      if ( DeviceInterfaceClassGuidString >= 0 )
      {
        DeviceInterfaceClassGuidString = CmOpenDeviceInterfaceRegKey(a1, a2, 0x30u, v11, a3, 1, (__int64)a4, v13);
        if ( DeviceInterfaceClassGuidString >= 0 )
        {
          if ( v13[0] == 1 )
          {
            *a5 = 1;
            CmRaiseCreateEvent(a1, (__int64)a2, 3u, *a4);
          }
          else
          {
            *a5 = 0;
          }
          return (unsigned int)DeviceInterfaceClassGuidString;
        }
      }
    }
  }
  if ( *a4 )
  {
    ZwClose((HANDLE)*a4);
    *a4 = 0LL;
  }
  return (unsigned int)DeviceInterfaceClassGuidString;
}
