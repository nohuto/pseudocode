/*
 * XREFs of ?hGetHandleFromFilePath@@YAPEAXPEBGH@Z
 * Callers:
 *     ?bCreateSection@@YAHPEBGPEAU_FILEVIEW@@HPEAHE@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAU_FILEVIEW@@HPEAH@Z
 *     ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 *     EngMapFontFileFDInternal
 * Callees:
 *     <none>
 */

HANDLE __fastcall hGetHandleFromFilePath(PCWSTR SourceString, int a2)
{
  BOOLEAN v3; // di
  NTSTATUS v4; // eax
  int v5; // ebx
  HANDLE result; // rax
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+E8h] [rbp+77h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v3 = IoSetThreadHardErrorMode(0);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
  {
    v4 = IoCreateFile(
           &FileHandle,
           0x12019Fu,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN_IF,
           FILE_SYNCHRONOUS_IO_ALERT,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0x301u);
  }
  else
  {
    v4 = IoCreateFile(
           &FileHandle,
           FILE_GENERIC_READ,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_ALERT,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0x301u);
  }
  v5 = v4;
  IoSetThreadHardErrorMode(v3);
  result = FileHandle;
  if ( v5 < 0 )
  {
    return 0LL;
  }
  return result;
}
