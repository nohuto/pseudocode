/*
 * XREFs of PortMapDeleteAdapterEntry
 * Callers:
 *     RaidAdapterDisableDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 */

NTSTATUS __fastcall PortMapDeleteAdapterEntry(int a1)
{
  NTSTATUS result; // eax
  NTSTATUS v2; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[256]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlStringCbPrintfW(pszDest, 0x200uLL, L"%s\\Scsi Port %d", L"\\Registry\\Machine\\Hardware\\DeviceMap\\Scsi", a1);
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  v2 = result;
  if ( result >= 0 )
  {
    ZwDeleteKey(KeyHandle);
    ZwClose(KeyHandle);
    return v2;
  }
  return result;
}
