/*
 * XREFs of ?CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFSItemResourcesAlternateData_CreateInstance(
        __int64 a1,
        void *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        int a6,
        const IID *a7,
        void **a8)
{
  NTSTATUS v9; // eax
  signed int v10; // eax
  int Instance; // ebx
  HANDLE FileHandle; // [rsp+60h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+Fh] BYREF

  RtlInitUnicodeString(&DestinationString, a4);
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( a5 )
  {
    v9 = NtCreateFile(
           &FileHandle,
           0x100002u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OVERWRITE_IF,
           FILE_OPEN_FOR_BACKUP_INTENT,
           0LL,
           0);
  }
  else
  {
    v9 = NtOpenFile(
           &FileHandle,
           0x100081u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN_FOR_BACKUP_INTENT);
  }
  v10 = RtlNtStatusToDosError(v9);
  Instance = v10;
  if ( v10 > 0 )
  {
    Instance = (unsigned __int16)v10 | 0x80070000;
  }
  if ( Instance >= 0 )
  {
    Instance = CHandleStream::s_CreateInstance(FileHandle, a6, a7, a8);
    CloseHandle(FileHandle);
  }
  return (unsigned int)Instance;
}
