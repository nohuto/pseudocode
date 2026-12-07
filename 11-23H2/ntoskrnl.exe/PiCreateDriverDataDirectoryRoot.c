/*
 * XREFs of PiCreateDriverDataDirectoryRoot
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     ExFreePoolWithTag
 *     KeDelayExecutionThread
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiGetStateRootPath
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwCreateSymbolicLinkObject
 */

__int64 PiCreateDriverDataDirectoryRoot()
{
  void *v0; // rdi
  int StateRootPath; // ebx
  unsigned int v2; // esi
  NTSTATUS v3; // eax
  UNICODE_STRING LinkTarget; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  void *v9; // [rsp+F0h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+6Fh] BYREF
  HANDLE LinkHandle; // [rsp+100h] [rbp+77h] BYREF
  LARGE_INTEGER Interval; // [rsp+108h] [rbp+7Fh] BYREF

  Interval.QuadPart = -1000000LL;
  FileHandle = 0LL;
  LinkHandle = 0LL;
  *(_QWORD *)&LinkTarget.Length = 0LL;
  LinkTarget.Buffer = 0LL;
  v0 = 0LL;
  IoStatusBlock = 0LL;
  v9 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  StateRootPath = PiGetStateRootPath(
                    L"DriverData",
                    L"\\SystemRoot\\System32\\Drivers\\DriverData",
                    LocationTypeFileSystem,
                    &LinkTarget);
  if ( StateRootPath >= 0 )
  {
    StateRootPath = PiAuGetDriverDataDirectorySecurityObject(&v9);
    if ( StateRootPath < 0 )
    {
      v0 = v9;
    }
    else
    {
      ObjectAttributes.RootDirectory = 0LL;
      v0 = v9;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      ObjectAttributes.SecurityDescriptor = v9;
      v2 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &LinkTarget;
      do
      {
        v3 = ZwCreateFile(
               &FileHandle,
               0x100001u,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0x80u,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_OPEN_IF,
               FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
               0LL,
               0);
        StateRootPath = v3;
        if ( v3 != STATUS_NO_SUCH_DEVICE && (unsigned int)(v3 + 2147483632) > 1 && v3 != STATUS_OBJECT_PATH_NOT_FOUND )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, &Interval);
        ++v2;
      }
      while ( v2 < 0x32 );
      if ( StateRootPath >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"\\DriverData");
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
        StateRootPath = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &LinkTarget);
      }
    }
  }
  RtlFreeUnicodeString(&LinkTarget);
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( LinkHandle )
  {
    ZwClose(LinkHandle);
  }
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
  return (unsigned int)StateRootPath;
}
