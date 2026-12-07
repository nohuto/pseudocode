/*
 * XREFs of CmpOpenFileWithExtremePrejudice
 * Callers:
 *     CmpOpenHiveFile
 * Callees:
 *     __security_check_cookie
 *     SetFailureLocation
 *     ZwClose
 *     ZwCreateFile
 *     ZwOpenFile
 *     ZwQueryAttributesFile
 *     ZwSetInformationFile
 */

__int64 __fastcall CmpOpenFileWithExtremePrejudice(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG FileAttributes,
        ULONG CreateOptions,
        __int64 a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  NTSTATUS File; // eax
  HANDLE FileHandlea; // [rsp+60h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlocka; // [rsp+68h] [rbp-31h] BYREF
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+78h] [rbp-21h] BYREF

  *FileHandle = 0LL;
  FileHandlea = 0LL;
  IoStatusBlocka = 0LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  v10 = ZwQueryAttributesFile(ObjectAttributes, &FileInformation);
  v11 = v10;
  if ( v10 >= 0 )
  {
    FileInformation.FileAttributes &= ~1u;
    v12 = ZwOpenFile(
            &FileHandlea,
            FILE_WRITE_ATTRIBUTES,
            ObjectAttributes,
            &IoStatusBlocka,
            FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
            FILE_OPEN_FOR_BACKUP_INTENT);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v13 = ZwSetInformationFile(FileHandlea, &IoStatusBlocka, &FileInformation, 0x28u, FileBasicInformation);
      v11 = v13;
      if ( v13 >= 0 )
      {
        ZwClose(FileHandlea);
        FileHandlea = 0LL;
        File = ZwCreateFile(
                 FileHandle,
                 3u,
                 ObjectAttributes,
                 IoStatusBlock,
                 0LL,
                 FileAttributes,
                 0,
                 FILE_OPEN,
                 CreateOptions,
                 0LL,
                 0);
        v11 = File;
        if ( File >= 0 )
        {
          v11 = 0;
        }
        else
        {
          SetFailureLocation(a6, 0, 36, File, 64);
        }
      }
      else
      {
        SetFailureLocation(a6, 0, 36, v13, 48);
      }
    }
    else
    {
      SetFailureLocation(a6, 0, 36, v12, 32);
    }
  }
  else
  {
    SetFailureLocation(a6, 0, 36, v10, 16);
  }
  if ( FileHandlea )
  {
    ZwClose(FileHandlea);
  }
  return v11;
}
