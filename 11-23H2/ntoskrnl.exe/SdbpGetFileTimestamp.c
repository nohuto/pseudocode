/*
 * XREFs of SdbpGetFileTimestamp
 * Callers:
 *     SdbGetMergeRedirectPath
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     memset
 *     NtQueryInformationFile
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwQueryInformationByName
 */

__int64 __fastcall SdbpGetFileTimestamp(_QWORD *a1, const WCHAR *a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  __int64 v7; // rax
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v13; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v14; // [rsp+C8h] [rbp-38h]
  __int64 v15; // [rsp+D8h] [rbp-28h]
  _QWORD FileInformation[10]; // [rsp+E0h] [rbp-20h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  FileHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v15 = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset(FileInformation, 0, 0x48uLL);
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( ZwQueryInformationByName(&ObjectAttributes, &IoStatusBlock, FileInformation, 0x48u, FileStatInformation) >= 0 )
  {
    v7 = FileInformation[4];
  }
  else
  {
    v4 = ZwCreateFile(
           &FileHandle,
           0x80100080,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0);
    v5 = v4;
    if ( v4 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetFileTimestamp", 1379LL, (__int64)"Failed to open file [%x]", v4);
      goto LABEL_9;
    }
    v6 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v13, 0x28u, FileBasicInformation);
    v5 = v6;
    if ( v6 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetFileTimestamp",
        1389LL,
        (__int64)"Failed to get timestamp from %S. [%x]",
        a2,
        v6);
      goto LABEL_9;
    }
    v7 = *((_QWORD *)&v14 + 1);
    *(_OWORD *)&FileInformation[3] = v14;
  }
  *a1 = v7;
  v5 = 0;
LABEL_9:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return v5;
}
