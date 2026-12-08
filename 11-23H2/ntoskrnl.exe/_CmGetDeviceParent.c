/*
 * XREFs of _CmGetDeviceParent
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceSiblings
 *     _CmGetParentDeviceContainerId
 *     _CmIsDeviceSafeRemovalRequired
 *     PiCMGetRelatedDeviceInstance
 * Callees:
 *     __security_check_cookie
 *     _CmIsRootDevice
 *     _NtPlugPlayGetDeviceRelatedDevice
 *     _PnpGetObjectProperty
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 */

int __fastcall CmGetDeviceParent(__int64 a1, const WCHAR *a2, wchar_t *a3, ULONG *a4)
{
  size_t v4; // rbx
  int result; // eax
  int DeviceRelatedDevice; // ecx
  unsigned int v11; // eax
  const wchar_t *v12; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  ULONG v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+64h] [rbp-9Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  __int64 pszSrc[50]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *a4;
  v14 = 0;
  v15 = 0;
  *a4 = 0;
  DestinationString = 0LL;
  if ( CmIsRootDevice(a2) )
  {
    return -1073741810;
  }
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    DeviceRelatedDevice = NtPlugPlayGetDeviceRelatedDevice(
                            a1,
                            (__int64)&DestinationString,
                            1u,
                            (__int64)pszSrc,
                            v13,
                            (__int64)&v14);
    if ( DeviceRelatedDevice == -1073741810 )
    {
      if ( (int)PnpGetObjectProperty(
                  a1,
                  (__int64)a2,
                  1LL,
                  0LL,
                  0LL,
                  (__int64)DEVPKEY_Device_LastKnownParent,
                  &v15,
                  pszSrc,
                  400,
                  &v14,
                  0) < 0 )
      {
        *a4 = 13;
        if ( (unsigned int)v4 >= 0xD )
        {
          v12 = L"HTREE\\ROOT\\0";
          return RtlStringCchCopyExW(a3, v4, v12, 0LL, 0LL, 0x900u);
        }
        return -1073741789;
      }
      v11 = v14 >> 1;
      v14 >>= 1;
    }
    else
    {
      result = DeviceRelatedDevice;
      if ( DeviceRelatedDevice < 0 )
      {
        return result;
      }
      v11 = v14;
    }
    *a4 = v11;
    if ( (unsigned int)v4 >= v11 )
    {
      v12 = (const wchar_t *)pszSrc;
      return RtlStringCchCopyExW(a3, v4, v12, 0LL, 0LL, 0x900u);
    }
    return -1073741789;
  }
  return result;
}
