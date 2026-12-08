/*
 * XREFs of DpiGetDeviceRegistryPaths
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     DpiCopyUnicodeString
 *     DpiGetRegistryPathFromPDO
 */

__int64 __fastcall DpiGetDeviceRegistryPaths(PDEVICE_OBJECT a1, _DEVICE_OBJECT *a2, __int64 a3)
{
  PVOID DeviceExtension; // rdi
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // esi
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF

  DeviceExtension = a1->DeviceExtension;
  UnicodeString = 0LL;
  v5 = 0;
  while ( 1 )
  {
    v7 = v5 == 1 && *((_BYTE *)DeviceExtension + 480)
       ? DpiCopyUnicodeString(&UnicodeString, (PCUNICODE_STRING)(a3 + 40))
       : DpiGetRegistryPathFromPDO(a2, v5 == 0, &UnicodeString.Length);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( v5 )
      {
        *((UNICODE_STRING *)DeviceExtension + 33) = UnicodeString;
        v5 = 2;
      }
      else
      {
        *((UNICODE_STRING *)DeviceExtension + 32) = UnicodeString;
        v5 = 1;
      }
    }
    *(_DWORD *)&UnicodeString.Length = 0;
    UnicodeString.Buffer = 0LL;
    if ( v7 < 0 )
    {
      break;
    }
    if ( v5 == 2 )
    {
      return v8;
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 32);
  RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 33);
  return v8;
}
