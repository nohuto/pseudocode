/*
 * XREFs of PopCreateHiberFile
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlIssueFileNotificationFsctl
 *     IoCreateFile
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PopCreateHiberFileSecurityDescriptor
 *     PopResetCurrentPolicies
 *     PopSanityCheckHiberFile
 *     PopSetHiberFileMcb
 *     RtlAppendUnicodeStringToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwFlushBuffersFile
 *     ZwFsControlFile
 *     ZwQueryInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall PopCreateHiberFile(LARGE_INTEGER a1)
{
  PFILE_OBJECT v1; // rdi
  ACL *HiberFileSecurityDescriptor; // r15
  unsigned int v3; // esi
  NTSTATUS v4; // eax
  int v5; // ebx
  bool v6; // r14
  NTSTATUS v7; // eax
  NTSTATUS Status; // eax
  __int64 v9; // rdx
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Destination; // [rsp+98h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-58h] BYREF
  LARGE_INTEGER v17; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  __int128 InputBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int64 v22; // [rsp+110h] [rbp+10h]
  __int128 FileInformation; // [rsp+118h] [rbp+18h] BYREF
  __int64 v24; // [rsp+128h] [rbp+28h]
  _OWORD v25[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v26; // [rsp+150h] [rbp+50h]

  AllocationSize = a1;
  *(&Destination.MaximumLength + 2) = 0;
  v17.QuadPart = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  DestinationString = 0LL;
  v1 = 0LL;
  memset(v25, 0, sizeof(v25));
  LODWORD(NumberOfBytes) = 0;
  HiberFileSecurityDescriptor = 0LL;
  v22 = 0LL;
  FileInformation = 0LL;
  FileHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  FileObject = 0LL;
  IoStatusBlock = 0LL;
  P = 0LL;
  InputBuffer = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\hiberfil.sys");
  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(PoHiberFileRoot.Length + DestinationString.Length);
  Destination.Length = 0;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                    POOL_FLAG_PAGED,
                                    (unsigned __int16)(PoHiberFileRoot.Length + DestinationString.Length),
                                    'rbih');
  if ( !Destination.Buffer )
  {
    v5 = -1073741670;
    goto LABEL_22;
  }
  RtlAppendUnicodeStringToString(&Destination, &PoHiberFileRoot);
  RtlAppendUnicodeStringToString(&Destination, &DestinationString);
  HiberFileSecurityDescriptor = PopCreateHiberFileSecurityDescriptor();
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v3 = 0;
  ObjectAttributes.SecurityDescriptor = HiberFileSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  while ( 1 )
  {
    v4 = IoCreateFile(
           &FileHandle,
           0x100003u,
           &ObjectAttributes,
           &IoStatusBlock,
           &AllocationSize,
           0x2006u,
           0,
           FILE_OPEN_IF,
           FILE_NO_INTERMEDIATE_BUFFERING|FILE_NON_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE|FILE_NO_COMPRESSION,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0x102u);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( v4 != STATUS_FILE_IS_A_DIRECTORY )
      {
        goto LABEL_22;
      }
      v5 = IoCreateFile(
             &FileHandle,
             DELETE,
             &ObjectAttributes,
             &IoStatusBlock,
             &AllocationSize,
             0,
             0,
             FILE_OPEN,
             FILE_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE|FILE_OPEN_REPARSE_POINT,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x100u);
      if ( v5 < 0 )
      {
        goto LABEL_22;
      }
      goto LABEL_35;
    }
    v6 = IoStatusBlock.Information == 2;
    v5 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v5 < 0 )
    {
      goto LABEL_22;
    }
    if ( (unsigned int)v24 <= 1 )
    {
      break;
    }
LABEL_35:
    ZwClose(FileHandle);
    ++v3;
    FileHandle = 0LL;
    if ( v3 >= 3 )
    {
      goto LABEL_8;
    }
  }
  if ( !v6 )
  {
    v22 = -1LL;
    DWORD1(InputBuffer) = 1;
    *((_QWORD *)&InputBuffer + 1) = 0LL;
    ZwFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x98208u, &InputBuffer, 0x18u, 0LL, 0);
  }
LABEL_8:
  LODWORD(v26) = 8198;
  v5 = ZwSetInformationFile(FileHandle, &IoStatusBlock, v25, 0x28u, FileBasicInformation);
  if ( v5 >= 0 )
  {
    v5 = ObpReferenceObjectByHandleWithTag(
           (int)FileHandle,
           3,
           (int)IoFileObjectType,
           0,
           'bHoP',
           (__int64)&FileObject,
           0LL,
           0LL);
    if ( v5 < 0 )
    {
      v1 = FileObject;
    }
    else
    {
      v17 = AllocationSize;
      v7 = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v17, 8u, FileEndOfFileInformation);
      v1 = FileObject;
      v5 = v7;
      if ( v7 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&FileObject->Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
        v5 = IoStatusBlock.Status;
      }
      else
      {
        Status = IoStatusBlock.Status;
      }
      if ( v5 >= 0 )
      {
        if ( Status < 0 )
        {
          v5 = Status;
        }
        else
        {
          v5 = ZwFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x9004Fu, 0LL, 0, 0LL, 0);
          if ( v5 == 259 )
          {
            KeWaitForSingleObject(&v1->Event, Executive, 0, 0, 0LL);
            v5 = IoStatusBlock.Status;
          }
          if ( v5 >= 0 )
          {
            if ( ZwFlushBuffersFile(FileHandle, &IoStatusBlock) == STATUS_PENDING )
            {
              KeWaitForSingleObject(&v1->Event, Executive, 0, 0, 0LL);
            }
            v5 = PopSanityCheckHiberFile(FileHandle, (__int64)v1, &AllocationSize, (__int64 **)&P, &NumberOfBytes);
            if ( v5 >= 0 )
            {
              v5 = PopSetHiberFileMcb(P, (unsigned int)NumberOfBytes);
              if ( v5 >= 0 )
              {
                PopHiberInfo = FileHandle;
                qword_140C3CE10 = AllocationSize.QuadPart;
                ::FileObject = v1;
                FsRtlIssueFileNotificationFsctl(v1, v9, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE);
                FileHandle = 0LL;
                v1 = 0LL;
                PopResetCurrentPolicies();
                v5 = 0;
              }
            }
          }
        }
      }
    }
  }
LABEL_22:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v1 )
  {
    ObfDereferenceObjectWithTag(v1, 'bHoP');
  }
  if ( HiberFileSecurityDescriptor )
  {
    ExFreePoolWithTag(HiberFileSecurityDescriptor, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  return (unsigned int)v5;
}
