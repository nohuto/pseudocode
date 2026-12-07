/*
 * XREFs of IoGetDriverDirectory
 * Callers:
 *     DifIoGetDriverDirectoryWrapper
 * Callees:
 *     PiGetDriverImageDirectory
 *     PiGetDriverMutableStateDirectory
 *     PiGetServiceNameInfo
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

NTSTATUS IoGetDriverDirectory(
        PDRIVER_OBJECT DriverObject,
        DRIVER_DIRECTORY_TYPE DirectoryType,
        ULONG Flags,
        PHANDLE DriverDirectoryHandle)
{
  HANDLE v6; // rdi
  PDRIVER_EXTENSION DriverExtension; // rax
  __int32 v10; // ebx
  NTSTATUS ServiceNameInfo; // ebx
  const wchar_t *v12; // rdx
  char v13; // r8
  int DriverMutableStateDirectory; // eax
  HANDLE v16; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-18h] BYREF
  char v18; // [rsp+70h] [rbp+30h] BYREF

  v16 = 0LL;
  v18 = 0;
  DestinationString = 0LL;
  v6 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DriverObject )
  {
    goto LABEL_22;
  }
  DriverExtension = DriverObject->DriverExtension;
  if ( !DriverExtension
    || !DriverExtension->ServiceKeyName.Buffer
    || !DriverExtension->ServiceKeyName.Length
    || Flags
    || !DriverDirectoryHandle )
  {
    goto LABEL_22;
  }
  if ( DirectoryType )
  {
    v10 = DirectoryType - 1;
    if ( !v10 )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v18);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      v12 = L"Data";
      if ( v18 )
      {
        v12 = L"UniqueData";
      }
      v13 = 0;
      goto LABEL_13;
    }
    if ( v10 == 1 )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v18);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      v12 = L"SharedData";
      v13 = 1;
      if ( v18 )
      {
        v12 = L"UniqueSharedData";
      }
LABEL_13:
      DriverMutableStateDirectory = PiGetDriverMutableStateDirectory(
                                      &DestinationString.Length,
                                      (__int64)v12,
                                      v13,
                                      (__int64 *)&v16);
      goto LABEL_19;
    }
LABEL_22:
    ServiceNameInfo = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  DriverMutableStateDirectory = PiGetDriverImageDirectory(DriverObject, &v16);
LABEL_19:
  ServiceNameInfo = DriverMutableStateDirectory;
  if ( DriverMutableStateDirectory < 0 )
  {
    v6 = v16;
  }
  else
  {
    *DriverDirectoryHandle = v16;
  }
LABEL_23:
  RtlFreeUnicodeString(&DestinationString);
  if ( v6 )
  {
    ZwClose(v6);
  }
  return ServiceNameInfo;
}
