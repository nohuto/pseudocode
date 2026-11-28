/*
 * XREFs of PciGetSavedSlotInformation @ 0x1C004D650
 * Callers:
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 *     PciBuildRequirementsList @ 0x1C004BB40 (PciBuildRequirementsList.c)
 *     PciProcessInitialConfig @ 0x1C004CC14 (PciProcessInitialConfig.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004EA90 (PciUpdateSavedDeviceConfiguration.c)
 *     PciDeviceOnDebugPath @ 0x1C004EB70 (PciDeviceOnDebugPath.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 */

__int64 __fastcall PciGetSavedSlotInformation(__int64 a1, unsigned __int8 a2, const WCHAR *a3, __int64 a4, void *a5)
{
  _DEVICE_OBJECT *v5; // rcx
  ULONG v7; // esi
  NTSTATUS v9; // edi
  HANDLE v10; // rbx
  void *v11; // r15
  _DWORD *Pool2; // r14
  NTSTATUS v13; // eax
  void *v14; // rax
  ULONG ResultLength; // [rsp+38h] [rbp-81h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-79h] BYREF
  ULONG v18; // [rsp+48h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-69h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-61h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-41h] BYREF
  wchar_t pszDest[16]; // [rsp+A8h] [rbp-11h] BYREF

  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  v7 = 0;
  DeviceRegKey = 0LL;
  v9 = IoOpenDeviceRegistryKey(v5, 1u, 0x2001Fu, &DeviceRegKey);
  if ( v9 >= 0 )
  {
    v9 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", a2 & 0x1F, a2 >> 5);
    if ( v9 >= 0 )
    {
      v10 = DeviceRegKey;
      ValueName = 0LL;
      v11 = 0LL;
      KeyHandle = 0LL;
      DestinationString = 0LL;
      ResultLength = 0;
      Pool2 = 0LL;
      v18 = 0;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      RtlInitUnicodeString(&DestinationString, a3);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v10;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v9 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
        v13 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v9 = v13;
        if ( v13 == -1073741789 )
        {
          Pool2 = (_DWORD *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
          if ( Pool2 )
          {
            v9 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v18);
            if ( v9 >= 0 )
            {
              if ( Pool2[1] == 3 )
              {
                ResultLength -= 12;
                v14 = (void *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
                v11 = v14;
                if ( v14 )
                {
                  memmove(v14, Pool2 + 3, ResultLength);
                  v7 = ResultLength;
                }
                else
                {
                  v9 = -1073741670;
                }
              }
              else
              {
                v9 = -1073741811;
              }
            }
          }
          else
          {
            v9 = -1073741670;
          }
        }
        else if ( v13 >= 0 )
        {
          v9 = -1073741823;
        }
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x42696350u);
      if ( v9 >= 0 )
      {
        memmove(a5, v11, v7);
        ExFreePoolWithTag(v11, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)v9;
}
