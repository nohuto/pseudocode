/*
 * XREFs of PortRegistryCreateKeyEx
 * Callers:
 *     PortMapBuildAdapterEntry
 *     PortMapBuildBusEntry
 *     PortMapBuildLunEntry
 *     RaidUnitRegisterInterfaces
 * Callees:
 *     __security_check_cookie
 */

__int64 PortRegistryCreateKeyEx(void *a1, ULONG a2, HANDLE *a3, const wchar_t *a4, ...)
{
  int v7; // eax
  NTSTATUS v8; // ebx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Dest[64]; // [rsp+A0h] [rbp-60h] BYREF
  va_list Args; // [rsp+180h] [rbp+80h] BYREF

  va_start(Args, a4);
  KeyHandle = 0LL;
  Disposition = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  v7 = _vsnwprintf(Dest, 0x3EuLL, a4, Args);
  if ( v7 < 0 || (unsigned __int64)v7 >= 0x3E )
  {
    Dest[62] = 0;
  }
  Dest[63] = 0;
  RtlInitUnicodeString(&DestinationString, Dest);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, a2, &Disposition);
  if ( v8 >= 0 )
  {
    if ( Disposition == 2 )
    {
      v8 = STATUS_OBJECT_NAME_EXISTS;
    }
    if ( a3 )
    {
      *a3 = KeyHandle;
    }
    else
    {
      ZwClose(KeyHandle);
    }
  }
  return (unsigned int)v8;
}
