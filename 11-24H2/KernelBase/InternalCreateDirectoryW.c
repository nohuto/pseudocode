/*
 * XREFs of InternalCreateDirectoryW @ 0x18006A14C
 * Callers:
 *     CreateDirectoryW @ 0x1800692F0 (CreateDirectoryW.c)
 *     CreateDirectory2A @ 0x18018FDD0 (CreateDirectory2A.c)
 *     CreateDirectory2W @ 0x18018FE50 (CreateDirectory2W.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x180008790 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepOpenParentDirectoryNoRedirection @ 0x180122FDC (BasepOpenParentDirectoryNoRedirection.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x180192658 (BasepGetDirectoryRedirectionStatus.c)
 */

__int64 __fastcall InternalCreateDirectoryW(
        PWSTR FileName,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        char a4,
        __int64 a5)
{
  char v5; // r14
  int DirectoryRedirectionStatus; // ebx
  __int64 v10; // rsi
  PWCH Buffer; // r15
  HANDLE ContainingDirectory; // rax
  bool v14; // zf
  int FullPathName_UEx; // eax
  ULONG v16; // ecx
  int v17; // eax
  HANDLE FileHandle; // [rsp+68h] [rbp-61h] BYREF
  __int64 v19; // [rsp+70h] [rbp-59h] BYREF
  _UNICODE_STRING NtName; // [rsp+78h] [rbp-51h] BYREF
  PWSTR FilePart; // [rsp+88h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+90h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp+17h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+140h] [rbp+77h] BYREF

  v5 = 1;
  FileHandle = (HANDLE)-1LL;
  v19 = -1LL;
  DirectoryRedirectionStatus = 0;
  v10 = -1LL;
  memset(&ObjectAttributes, 0, 44);
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( (a4 & 1) != 0 )
  {
    if ( (ShareAccess & 2) != 0 )
    {
      v16 = 87;
      goto LABEL_31;
    }
  }
  else
  {
    v5 = 0;
  }
  if ( !RtlDosPathNameToRelativeNtPathName_U(FileName, &NtName, 0LL, &RelativeName) )
  {
    v16 = 3;
LABEL_31:
    RtlSetLastWin32Error(v16);
    return -1LL;
  }
  Buffer = NtName.Buffer;
  if ( RtlAreLongPathsEnabled() )
    goto LABEL_6;
  if ( NtName.Length <= 0x1F0u )
    goto LABEL_6;
  v14 = *FileName == 92;
  FilePart = 0LL;
  if ( v14 && FileName[1] == 92 && FileName[2] == 63 && FileName[3] == 92 )
    goto LABEL_6;
  InputPathType = RtlPathTypeUnknown;
  FullPathName_UEx = RtlGetFullPathName_UEx(FileName, 0, 0LL, &FilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  if ( (unsigned int)InputPathType >> 1 && ((unsigned int)InputPathType >> 1) + 12 <= 0x104 )
  {
LABEL_6:
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &NtName;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a5 )
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(a5 + 8);
    if ( v5 )
    {
      v17 = BasepOpenParentDirectoryNoRedirection(&NtName, &v19);
      v10 = v19;
      DirectoryRedirectionStatus = v17;
      if ( v17 < 0 )
        goto LABEL_13;
    }
    DirectoryRedirectionStatus = NtCreateFile(
                                   &FileHandle,
                                   DesiredAccess,
                                   &ObjectAttributes,
                                   &IoStatusBlock,
                                   0LL,
                                   0x80u,
                                   ShareAccess,
                                   2u,
                                   0x204021u,
                                   0LL,
                                   0);
    if ( DirectoryRedirectionStatus >= 0 )
    {
      if ( !v5
        || (DirectoryRedirectionStatus = BasepGetDirectoryRedirectionStatus(NtName.Buffer, FileHandle),
            DirectoryRedirectionStatus >= 0) )
      {
LABEL_13:
        if ( v10 != -1 )
          NtClose((HANDLE)v10);
        goto LABEL_15;
      }
      NtClose(FileHandle);
    }
    FileHandle = (HANDLE)-1LL;
    goto LABEL_13;
  }
  RtlSetLastWin32Error(0xCEu);
LABEL_15:
  RtlReleaseRelativeName(&RelativeName);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( DirectoryRedirectionStatus < 0 )
  {
    if ( RtlIsDosDeviceName_U(FileName) )
      DirectoryRedirectionStatus = -1073741565;
    BaseSetLastNTError(DirectoryRedirectionStatus);
  }
  return (__int64)FileHandle;
}
